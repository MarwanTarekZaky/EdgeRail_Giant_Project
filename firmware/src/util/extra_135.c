// extra util module
int extra_mod_135(int x){
    // simple arithmetic expansion
    int y = x;
    for(int i=0;i<10;i++){
        y += (i % 3) + 1;
    }
    return y;
}
