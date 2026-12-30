// FUN_005924e0 at 005924e0

void __fastcall FUN_005924e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  
  *param_1 = jet::Network::public_interface::IVoice::vftable;
  if (*(int *)(param_1[5] + 8) != 0) {
    piVar1 = *(int **)(param_1[5] + 8);
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  CloseHandle(*(HANDLE *)(param_1[5] + 0xc));
  if ((*(int *)(param_1[5] + 0x118) != 0) && (iVar2 = *(int *)(param_1[5] + 0x118), iVar2 != 0)) {
    FUN_005924b0(extraout_ECX,iVar2);
  }
  uStack_14 = (uint)*(ushort *)(param_1[5] + 4);
  piVar1 = (int *)(*(int *)(param_1[2] + 0xc) + 0xbc);
  FUN_00589730(piVar1,(ushort *)&uStack_14);
  FUN_00589590(piVar1,iStack_10,iStack_c);
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    FUN_00593490();
    FUN_0056e3b0(iVar2);
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[2] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

