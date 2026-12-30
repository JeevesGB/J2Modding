// FUN_0089fb97 at 0089fb97

undefined4 __thiscall FUN_0089fb97(int param_1,short *param_2)

{
  short *psVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 local_14;
  undefined2 local_12;
  short local_10;
  undefined2 local_e;
  short *local_c;
  int local_8;
  
  psVar1 = param_2;
  *param_2 = 1;
  uVar3 = 0;
  cVar2 = FUN_008a175a(&param_2);
  if (cVar2 == '\0') {
    uVar3 = 0x4004;
  }
  else {
    local_14 = 8;
    local_12 = 2;
    local_10 = *(short *)(param_1 + 0x32);
    *(short *)(param_1 + 0x32) = local_10 + 1;
    local_e = 3;
    cVar2 = FUN_008a12e5(param_2,&local_14,8);
    if (cVar2 == '\0') {
      uVar3 = 0x4005;
    }
    else {
      cVar2 = FUN_008a1497(param_2,&local_c,&local_8);
      if (cVar2 != '\0') {
        if ((((local_8 == 10) && (local_c[3] == 3)) && (local_c[2] == local_10)) &&
           ((local_c[1] == 2 && (*local_c == 10)))) {
          *psVar1 = local_c[4];
        }
        else {
          uVar3 = 0x4007;
        }
        FUN_005431b5(local_c);
      }
    }
    CloseHandle(param_2);
  }
  return uVar3;
}

