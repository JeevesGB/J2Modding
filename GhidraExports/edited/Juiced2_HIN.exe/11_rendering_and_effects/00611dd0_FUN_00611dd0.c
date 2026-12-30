// FUN_00611dd0 at 00611dd0

void __fastcall FUN_00611dd0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *_Src;
  size_t _Size;
  int *piVar4;
  void *pvStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 local_14 [5];
  
  uVar3 = 0;
  uStack_24 = 0;
  local_14[0] = 0;
  piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  puStack_28 = local_14;
  uStack_2c = *(undefined4 *)(param_1 + 0xb8);
  uStack_30 = *(undefined4 *)(param_1 + 0xb4);
  uStack_34 = *(undefined4 *)(param_1 + 0xb0);
  piStack_38 = *(int **)(param_1 + 0xac);
  piStack_3c = *(int **)(param_1 + 0xa8);
  pvStack_40 = *(void **)(param_1 + 0xa4);
  iVar1 = *(int *)(param_1 + 0xa0);
  iVar2 = (**(code **)(*piVar4 + 0x60))(piVar4);
  if (iVar2 != 0) {
    piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar4 + 0x14))(piVar4);
    piVar4 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar2 = (**(code **)(*piVar4 + 0x60))
                      (piVar4,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                       *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
                       *(undefined4 *)(param_1 + 0xb8),&pvStack_40,0);
    if (iVar2 != 0) goto LAB_00611f0d;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 != 0) && (piStack_3c != (int *)0x0)) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    _Src = (void *)(*(int *)(iVar2 + 4) + *(int *)(param_1 + 0x14));
    if (*(int *)(param_1 + 0xac) != 0) {
      do {
        piVar4 = (int *)0x0;
        (**(code **)(*piStack_3c + 0x4c))(piStack_3c,uVar3,&uStack_34,0);
        _Size = (*(uint *)(param_1 + 0xa8) >> ((byte)uVar3 & 0x1f)) * iVar1;
        _memcpy(pvStack_40,_Src,_Size);
        _Src = (void *)((int)_Src + _Size);
        (**(code **)(*piVar4 + 0x50))(piVar4,uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xac));
    }
    piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
    *piVar4 = *piVar4 + -1;
  }
LAB_00611f0d:
  piVar4 = piStack_3c;
  piStack_38 = piStack_3c;
  FUN_005eb660((int *)(param_1 + 0x9c));
  if (piVar4 != (int *)0x0) {
    FUN_00610bc0(piVar4);
  }
  return;
}

