// FUN_00611f40 at 00611f40

void __fastcall FUN_00611f40(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x10);
  local_8 = 0;
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  D3DXCreateCubeTextureFromFileInMemory
            (*(undefined4 *)(*(int *)(DAT_007d472c + 0x7a0) + 8),
             *(int *)(iVar3 + 4) + *(int *)(param_1 + 0x14),uVar2,&local_8);
  iVar3 = local_8;
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
  *piVar1 = *piVar1 + -1;
  local_4 = local_8;
  FUN_005eb660((int *)(param_1 + 0x9c));
  if (iVar3 != 0) {
    FUN_00610bc0(iVar3);
  }
  return;
}

