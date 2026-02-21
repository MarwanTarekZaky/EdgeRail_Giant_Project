*** Settings ***
Library    OperatingSystem

*** Test Cases ***
Echo Hostname
    ${n}=    Run    uname -n
    Should Not Be Empty    ${n}
