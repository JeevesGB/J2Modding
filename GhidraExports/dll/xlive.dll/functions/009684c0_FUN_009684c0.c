// FUN_009684c0 at 009684c0

int FUN_009684c0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  if (DAT_00ab822c == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    param_2 = (undefined4 *)0x0;
    iVar2 = FUN_00967ba0(param_1,&param_2);
    if (-1 < iVar2) {
      iVar2 = FUN_00967a6d(param_2,&local_c,&local_8,&param_1);
      if (-1 < iVar2) {
        iVar2 = FUN_009680fa(local_c,local_8,param_1,puVar1,param_3);
      }
      FUN_00936e40(param_2);
    }
  }
  return iVar2;
}

