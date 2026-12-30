// FUN_00611fb0 at 00611fb0

void __fastcall FUN_00611fb0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *local_8;
  int *local_4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x10);
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  D3DXCreateTextureFromFileInMemory
            (*(undefined4 *)(*(int *)(DAT_007d472c + 0x7a0) + 8),
             *(int *)(iVar3 + 4) + *(int *)(param_1 + 0x14),uVar2,&local_8);
  piVar4 = local_8;
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
  *piVar1 = *piVar1 + -1;
  local_4 = local_8;
  FUN_005eb660((int *)(param_1 + 0x9c));
  if (piVar4 != (int *)0x0) {
    FUN_00610bc0(piVar4);
  }
  (**(code **)(*local_8 + 0x24))(local_8);
  return;
}

