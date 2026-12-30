// FUN_004f67df at 004f67df

void __fastcall FUN_004f67df(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x2c) + 0x270) + 0x174);
  iVar3 = iVar2 + 1;
  if (iVar3 == 0) {
    iVar3 = iVar2 + 2;
  }
  if (*(short *)(DAT_007992b4 + 2) < iVar3) {
    iVar3 = (int)*(short *)(DAT_007992b4 + 2);
  }
  uVar4 = (uint)(*(char *)(param_2 + 0x14) != iVar3);
  puVar1 = (uint *)(*(int *)(param_2 + 0x2c) + 0x2b4);
  if (*puVar1 != uVar4) {
    *puVar1 = uVar4;
    FUN_0045d895((uint)(uVar4 == 0));
  }
  return;
}

