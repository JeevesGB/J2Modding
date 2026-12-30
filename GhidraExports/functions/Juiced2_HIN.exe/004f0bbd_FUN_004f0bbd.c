// FUN_004f0bbd at 004f0bbd

undefined4 __fastcall FUN_004f0bbd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  FUN_0056a1a0("menu",0);
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(int *)(param_1 + 0xc) = iVar1;
  if ((*(byte *)(*(int *)(iVar1 + 0x2a8) + 0x25c4) & 1) == 0) {
    pcVar3 = "norm";
  }
  else {
    pcVar3 = "lambo";
  }
  FUN_00555620(pcVar3);
  *(uint *)(param_1 + 0x10) = *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2a8) + 0x25c4) & 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar2 = FUN_00555d30();
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  FUN_00479f88(*(void **)(*(int *)(param_1 + 0xc) + 0x214),1,0);
  FUN_00479fbb(*(int *)(*(int *)(param_1 + 0xc) + 0x214),1,0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 1;
}

