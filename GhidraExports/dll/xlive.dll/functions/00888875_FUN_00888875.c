// FUN_00888875 at 00888875

void __fastcall FUN_00888875(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x2cc8) + 0x493e8);
  if (299999 < uVar2) {
    uVar2 = 300000;
  }
  iVar1 = *(int *)(param_1 + 0x2cc8);
  FUN_00539bfb(*(undefined1 *)(DAT_00a7900c + 0x6b8),4,0,0,0,0,iVar1 + 8,uVar2,uVar2,0,0,
               *(undefined2 *)(iVar1 + 0x493ec),iVar1);
  return;
}

