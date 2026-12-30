// FUN_00611370 at 00611370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00611370(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  undefined4 local_8 [2];
  
  local_8[0] = 0;
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  uStack_18 = 0;
  puStack_1c = local_8;
  piStack_20 = *(int **)(param_1 + 0xac);
  piStack_24 = *(int **)(param_1 + 0xa8);
  uStack_28 = *(undefined4 *)(param_1 + 0xa4);
  iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1,*(undefined4 *)(param_1 + 0xa0));
  _DAT_007a0e34 = _DAT_007a0e34 + 1;
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x14))(piVar1);
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar2 = (**(code **)(*piVar1 + 0x6c))
                      (piVar1,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),&uStack_28,0)
    ;
    if (iVar2 != 0) goto LAB_00611479;
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (piStack_24 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piStack_24 + 0x2c))(piStack_24,0,0,&piStack_20,0), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 0x10);
    piVar1 = (int *)(iVar2 + 0xc);
    *piVar1 = *piVar1 + 1;
    _memcpy(piStack_20,(void *)(*(int *)(iVar2 + 4) + *(int *)(param_1 + 0x14)),
            *(size_t *)(param_1 + 0xa0));
    piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
    *piVar1 = *piVar1 + -1;
    (**(code **)(*piStack_24 + 0x30))(piStack_24);
  }
LAB_00611479:
  piVar1 = piStack_24;
  piStack_20 = piStack_24;
  FUN_006140e0((int *)(param_1 + 0x9c));
  if (piVar1 != (int *)0x0) {
    FUN_00610bc0(piVar1);
  }
  return;
}

