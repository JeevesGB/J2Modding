// FUN_009b1de7 at 009b1de7

/* WARNING: Removing unreachable block (ram,0x009b1e56) */

void __fastcall FUN_009b1de7(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x88);
  if (piVar1 == (int *)(param_1 + 0x88)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009ad434(piVar1);
  }
  *(int *)(param_1 + 0x90) = iVar2 + -8;
  FUN_009b15e5(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x44) = 0x800;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x14);
  *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x12);
  *(undefined4 *)(param_1 + 0x56) = 0;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  return;
}

