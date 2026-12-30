// FUN_0098e394 at 0098e394

void __thiscall
FUN_0098e394(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_184 [3];
  byte bStack_181;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[4] = param_2;
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_0053bdeb(param_2,6,param_1 + 2);
  iVar1 = FUN_0053c1fb(param_1[4]);
  *(bool *)(param_1 + 5) = iVar1 != 0;
  iVar1 = FUN_0053d94f(param_3,param_4,local_184,0);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 7) = bStack_181 >> 6 & 1;
  }
  if (*(char *)(param_1 + 5) == '\0') {
    FUN_0098e100();
    FUN_0098e1ef(1);
  }
  FUN_0045228a();
  return;
}

