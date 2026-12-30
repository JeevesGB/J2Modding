// FUN_009bb9fb at 009bb9fb

int __thiscall FUN_009bb9fb(int param_1,void *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  
  if (1 < *(uint *)(param_1 + 0x8ec)) {
    iVar3 = *(uint *)(param_1 + 0x8ec) * 0x4c + param_1;
    piVar2 = *(int **)(iVar3 + 0x3e0);
    if ((piVar2 != (int *)0x0) && (piVar2[5] == 0)) {
      if (*piVar2 != 0) {
        piVar1 = (int *)(iVar3 + 0x3a0 + piVar2[7] * 4);
        if (*piVar1 != 0) {
          return 0;
        }
        if (param_4 == 0) {
          *piVar1 = 1;
        }
      }
      if (param_3 < (uint)(*(int *)(param_1 + 0x424) - *(int *)(param_1 + 0x428))) {
        _Dst = (void *)(*(int *)(param_1 + 0x420) + *(int *)(param_1 + 0x428));
        memcpy_s(_Dst,param_3,param_2,param_3);
        *(int *)(param_1 + 0x428) = *(int *)(param_1 + 0x428) + param_3;
        if (param_4 == 0) {
          *(undefined1 *)(param_3 + (int)_Dst) = 0;
          if (((code *)piVar2[4] != (code *)0x0) &&
             (iVar3 = (*(code *)piVar2[4])
                                (*(undefined4 *)(param_1 + 0x418),param_1 + 0x42c,
                                 *(int *)(param_1 + 0x8ec) + -1,*(undefined4 *)(param_1 + 0x420),
                                 *(undefined4 *)(param_1 + 0x428)), iVar3 != 0)) {
            return iVar3;
          }
          *(undefined4 *)(param_1 + 0x428) = 0;
        }
        return 0;
      }
      return -0x7ff8ff86;
    }
  }
  return 0;
}

