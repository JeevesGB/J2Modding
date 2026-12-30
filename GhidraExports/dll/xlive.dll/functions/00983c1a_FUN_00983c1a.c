// FUN_00983c1a at 00983c1a

void __thiscall FUN_00983c1a(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2 * 0x54 + param_1;
  *(undefined4 *)(iVar1 + 0x440) = param_3;
  *(undefined4 *)(param_1 + 0x984) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc);
  *(undefined4 *)(param_1 + 0x97c) = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = *(int *)(iVar1 + 0x480);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  *(undefined4 *)(param_1 + 0x980) = uVar2;
  *(undefined4 *)(param_1 + 0x988) = *(undefined4 *)(param_1 + 0x30);
  return;
}

