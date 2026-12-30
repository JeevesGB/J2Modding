// FUN_00847ab5 at 00847ab5

void __fastcall FUN_00847ab5(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_4;
  
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  local_4 = param_1;
  if (*(char *)(param_1 + 0x10) == '\0') {
    (**(code **)*param_1)(&DAT_004365b0);
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  uVar1 = FUN_00845288(*(undefined4 *)(param_1[0x12] + 0xc),*(undefined4 *)(param_1[0x12] + 4),
                       &local_4,param_1 + 1);
  iVar2 = FUN_0084792e(&DAT_004365b0,uVar1,0xffffffff,0x3e5,local_4);
  if (iVar2 == 0) {
    param_1[0x1b] = local_4;
    param_1[0x1c] = 0;
  }
  return;
}

