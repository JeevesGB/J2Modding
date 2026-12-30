// FUN_006117f0 at 006117f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006117f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *_Src;
  size_t _Size;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 *_Dst;
  undefined4 local_14 [4];
  
  local_14[0] = 0;
  if (*(int *)(param_1 + 0xb4) == 0) {
    _DAT_007a0e38 = _DAT_007a0e38 + 1;
  }
  else {
    _DAT_007a0e3c = _DAT_007a0e3c + 1;
  }
  uVar6 = *(uint *)(param_1 + 0xa8);
  uVar5 = *(uint *)(param_1 + 0xa4);
  piVar1 = *(int **)(param_1 + 0xb0);
  piStack_38 = (int *)0x611841;
  iVar3 = FUN_006114c0(*(void **)(param_1 + 0xa0),uVar5,1,uVar6);
  _DAT_007a0e20 = _DAT_007a0e20 + iVar3;
  piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  _Dst = local_14;
  iVar3 = *(int *)(param_1 + 0xb4);
  uStack_3c = *(undefined4 *)(param_1 + 0xac);
  piStack_38 = piVar1;
  iVar4 = (**(code **)(*piVar2 + 0x5c))(piVar2,*(undefined4 *)(param_1 + 0xa0),uVar5,uVar6);
  if (iVar4 != 0) {
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x14))(piVar1);
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    iVar4 = (**(code **)(*piVar1 + 0x5c))
                      (piVar1,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                       *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                       *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),&uStack_3c,0)
    ;
    if (iVar4 != 0) goto LAB_006119ca;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if ((iVar4 != 0) && (piStack_38 != (int *)0x0)) {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    _Src = (void *)(*(int *)(iVar4 + 4) + *(int *)(param_1 + 0x14));
    uVar6 = 0;
    if (*(int *)(param_1 + 0xa8) != 0) {
      do {
        iVar4 = (**(code **)(*piStack_38 + 0x4c))(piStack_38,uVar6,&stack0xffffffcc,0,0);
        if (iVar4 == 0) {
          uVar5 = *(uint *)(param_1 + 0xa4) >> ((byte)uVar6 & 0x1f);
          iVar4 = *(int *)(param_1 + 0xb0);
          if (((iVar4 != 0x32495441) &&
              ((((iVar4 == 0x31545844 || (iVar4 == 0x32545844)) || (iVar4 == 0x33545844)) ||
               ((iVar4 == 0x34545844 || (iVar4 == 0x35545844)))))) &&
             (uVar5 = uVar5 + 3 >> 2, uVar5 == 0)) {
            uVar5 = 1;
          }
          _Size = iVar3 * uVar5;
          _memcpy(_Dst,_Src,_Size);
          _Src = (void *)((int)_Src + _Size);
          (**(code **)(*piStack_38 + 0x50))(piStack_38,uVar6);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xa8));
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
    *piVar1 = *piVar1 + -1;
  }
LAB_006119ca:
  piVar1 = piStack_38;
  FUN_005eb660((int *)(param_1 + 0x9c));
  if (piVar1 != (int *)0x0) {
    FUN_00610bc0(piVar1);
  }
  return;
}

