// FUN_0053f415 at 0053f415

undefined4 FUN_0053f415(undefined4 param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_818 [2048];
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  iVar2 = (*DAT_00cc7746)(param_1,param_2,0,param_3,&local_8);
  if (iVar2 == 0x3f1) {
    return 4;
  }
  if (iVar2 == 0x3f2) {
    return 5;
  }
  if (iVar2 == 0x3f6) {
    return 6;
  }
  if (iVar2 == 0x3f7) {
    return 7;
  }
  if (iVar2 == 0x3f8) {
    return 8;
  }
  if (iVar2 == 0x3fa) {
    return 9;
  }
  if (iVar2 == 0xa1) {
    return 10;
  }
  if (iVar2 == 0x57) {
    return 0xb;
  }
  if (iVar2 == 0) {
    if ((param_3 & 0x20019) == 0x20019) {
      local_c = 0x800;
      iVar2 = (*DAT_00cc7792)(local_8,0,local_818,&local_c,0,0,0,local_18);
      if (iVar2 != 0) {
        local_c = 0x800;
        iVar2 = (*DAT_00cc7742)(local_8,0,0,local_10,local_818,&local_c);
        if (iVar2 != 0) {
          if (iVar2 != 5) {
            iVar2 = (*DAT_00cc7766)(local_8,0,0,0,0,0,0,0,0,0,0,0);
            pcVar1 = DAT_00cc773e;
            (*DAT_00cc773e)(local_8);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = FUN_004756fb(0);
            if ((iVar2 != 0) && (iVar2 = FUN_0053f30b(param_1,param_2), iVar2 == 1)) {
              return 1;
            }
            (*pcVar1)(local_8);
            iVar2 = (*DAT_00cc778a)(param_1,param_2,&local_8);
            if (iVar2 == 0) {
              (*pcVar1)(local_8);
              return 1;
            }
            if (iVar2 == 5) {
              return 1;
            }
            goto LAB_0053f574;
          }
          uVar3 = 1;
        }
      }
    }
    (*DAT_00cc773e)(local_8);
  }
  else {
LAB_0053f574:
    uVar3 = 2;
  }
  return uVar3;
}

