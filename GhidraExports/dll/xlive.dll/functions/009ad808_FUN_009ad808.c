// FUN_009ad808 at 009ad808

int __thiscall FUN_009ad808(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_009adca6(2);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = param_1 + 0x14;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffff0;
  *(undefined2 *)(param_1 + 0x20) = 2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FID_conflict__StringCchCopyA_12(param_1 + 0x50,0x100,param_3);
  return param_1;
}

