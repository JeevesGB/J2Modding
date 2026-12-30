// FUN_0099aaf8 at 0099aaf8

int __thiscall
FUN_0099aaf8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0099f46c(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_00460d4c;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *param_1 = puVar1;
    iVar2 = FUN_0099a895(param_4);
    if (-1 < iVar2) {
      return iVar2;
    }
    (**(code **)*puVar1)(1);
    FUN_005430c2(puVar1);
  }
  *param_1 = 0;
  return iVar2;
}

