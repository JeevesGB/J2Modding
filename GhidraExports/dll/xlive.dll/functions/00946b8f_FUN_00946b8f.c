// FUN_00946b8f at 00946b8f

int FUN_00946b8f(void *param_1,undefined4 *param_2)

{
  short *psVar1;
  void *pvVar2;
  int iVar3;
  void *_Dst;
  int *piVar4;
  uint uVar5;
  int local_8;
  
  pvVar2 = param_1;
  if ((((param_1 == (void *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      (psVar1 = *(short **)((int)param_1 + 4), psVar1 == (short *)0x0)) || (*psVar1 == 0)) {
    return -0x7ff8ffa9;
  }
  iVar3 = FUN_00945465(psVar1);
  if (iVar3 != 0) {
    return -0x7fcffffb;
  }
  if (*(int *)((int)pvVar2 + 0x10) == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)((int)pvVar2 + 0x14) == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)((int)pvVar2 + 0x18) == 0) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  if (*(int *)((int)pvVar2 + 8) != 0) {
    local_8 = FUN_00945465(*(int *)((int)pvVar2 + 8));
    if (local_8 == 0) {
      return -0x7fcffffa;
    }
    InterlockedIncrement((LONG *)(local_8 + 0x34));
  }
  _Dst = (void *)FUN_00936e15(0x38);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x38);
    iVar3 = FUN_0093ebe7((int)_Dst + 4,*(undefined4 *)((int)pvVar2 + 4));
    if (((iVar3 < 0) ||
        (iVar3 = FUN_0093ebe7((int)_Dst + 8,*(undefined4 *)((int)pvVar2 + 8)), iVar3 < 0)) ||
       (iVar3 = FUN_0093ebe7((int)_Dst + 0xc,*(undefined4 *)((int)pvVar2 + 0xc)), iVar3 < 0))
    goto LAB_00946d10;
    *(int *)((int)_Dst + 0x10) = *(int *)((int)pvVar2 + 0x10);
    *(undefined4 *)((int)_Dst + 0x14) = *(undefined4 *)((int)pvVar2 + 0x14);
    *(undefined4 *)((int)_Dst + 0x18) = *(undefined4 *)((int)pvVar2 + 0x18);
    *(undefined4 *)((int)_Dst + 0x2c) = 0xffffffff;
    uVar5 = 0;
    *(int *)((int)_Dst + 0x28) = local_8;
    *(undefined4 *)((int)_Dst + 0x30) = 0;
    if ((*(int *)((int)param_1 + 0x1c) != 0) && (*(int *)((int)param_1 + 0x20) != 0)) {
      *(undefined4 *)((int)_Dst + 0x30) = *(undefined4 *)((int)param_1 + 0x20);
      *(undefined4 *)((int)_Dst + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 *)((int)_Dst + 0x20) = *(undefined4 *)((int)param_1 + 0x20);
      iVar3 = DAT_00ab63b0;
      *(int *)((int)_Dst + 0x2c) = DAT_00ab63b0;
      if (*(int *)((int)_Dst + 0x30) != 0) {
        piVar4 = (int *)(*(int *)((int)_Dst + 0x1c) + 4);
        do {
          *piVar4 = iVar3;
          iVar3 = iVar3 + 1;
          uVar5 = uVar5 + 1;
          piVar4 = piVar4 + 0xd;
          DAT_00ab63b0 = iVar3;
        } while (uVar5 < *(uint *)((int)_Dst + 0x30));
      }
    }
    *(undefined4 *)((int)_Dst + 0x24) = *(undefined4 *)((int)param_1 + 0x24);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63b8);
    param_1 = _Dst;
    iVar3 = FUN_0094568f(*(undefined4 *)((int)_Dst + 4),&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63b8);
    if (iVar3 != 0) {
      *param_2 = _Dst;
      return 0;
    }
  }
  iVar3 = -0x7ff8fff2;
LAB_00946d10:
  if (local_8 != 0) {
    InterlockedDecrement((LONG *)(local_8 + 0x34));
  }
  if (_Dst != (void *)0x0) {
    FUN_00936e40(*(undefined4 *)((int)_Dst + 4));
    FUN_00936e40(*(undefined4 *)((int)_Dst + 8));
    FUN_00936e40(*(undefined4 *)((int)_Dst + 0xc));
    FUN_00936e40(_Dst);
  }
  return iVar3;
}

