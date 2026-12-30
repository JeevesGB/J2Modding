// FUN_00611b00 at 00611b00

void __fastcall FUN_00611b00(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *_Src;
  int *piVar6;
  void *_Dst;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 local_18 [5];
  
  uVar3 = 0;
  local_18[0] = 0;
  piVar6 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  uStack_2c = 0;
  puStack_30 = local_18;
  piStack_34 = *(int **)(param_1 + 0xb0);
  piStack_38 = *(int **)(param_1 + 0xac);
  uStack_3c = *(undefined4 *)(param_1 + 0xa8);
  _Dst = *(void **)(param_1 + 0xa0);
  iVar1 = (**(code **)(*piVar6 + 100))(piVar6,_Dst,*(undefined4 *)(param_1 + 0xa4));
  if (iVar1 != 0) {
    piVar5 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar5 + 0x14))(piVar5);
    piVar5 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar1 = (**(code **)(*piVar5 + 100))
                      (piVar5,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                       *(undefined4 *)(param_1 + 0xb0),&uStack_3c,0);
    if (iVar1 != 0) goto LAB_00611c91;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (piStack_38 != (int *)0x0)) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    piStack_34 = (int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 0x14));
    if (*(int *)(param_1 + 0xa4) != 0) {
      do {
        uVar4 = 0;
        do {
          _Src = (void *)0x0;
          piVar5 = (int *)0x0;
          (**(code **)(*piStack_38 + 0x4c))(piStack_38,uVar4,uVar3,&puStack_30);
          uVar2 = *(uint *)(param_1 + 0xa0) >> ((byte)uVar3 & 0x1f);
          iVar1 = *(int *)(param_1 + 0xac);
          if (((((iVar1 == 0x31545844) || (iVar1 == 0x32545844)) || (iVar1 == 0x33545844)) ||
              ((iVar1 == 0x34545844 || (iVar1 == 0x35545844)))) &&
             (uVar2 = uVar2 + 3 >> 2, uVar2 == 0)) {
            uVar2 = 1;
          }
          _memcpy(_Dst,_Src,(int)piVar6 * uVar2);
          (**(code **)(*piVar5 + 0x50))(piVar5,uVar4,uVar3);
          uVar4 = uVar4 + 1;
        } while (uVar4 < 6);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xa4));
    }
    piVar6 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
    *piVar6 = *piVar6 + -1;
  }
LAB_00611c91:
  piVar6 = piStack_38;
  piStack_34 = piStack_38;
  FUN_005eb660((int *)(param_1 + 0x9c));
  if (piVar6 != (int *)0x0) {
    FUN_00610bc0(piVar6);
  }
  return;
}

