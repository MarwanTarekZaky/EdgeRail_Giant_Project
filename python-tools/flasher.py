#!/usr/bin/env python3
import click, time

def split_frames(data: bytes):
    frames=[]
    if len(data)<=7:
        frames.append(bytes([len(data)])+data)
        return frames
    frames.append(bytes([0x10,len(data)])+data[:6])
    off=6; sn=1
    while off < len(data):
        n=min(7, len(data)-off)
        frames.append(bytes([0x20|(sn&0x0F)])+data[off:off+n])
        off+=n; sn=(sn%15)+1
    return frames

@click.command()
@click.option('--file', type=click.Path(exists=True), required=True)
@click.option('--channel', default='vcan0')
@click.option('--id', 'arb_id', default=0x700)
def main(file, channel, arb_id):
    data=open(file,'rb').read()
    frames=split_frames(data)
    click.echo(f"Would send {len(frames)} ISO-TP frames over {channel} id={hex(arb_id)} (stub)")
    for i,f in enumerate(frames[:5]):
        click.echo(f"  frame[{i}]={f.hex()}")
    time.sleep(1)
    click.echo("done")

if __name__=='__main__':
    main()
