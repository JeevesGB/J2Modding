// FUN_004f05ea at 004f05ea

uint __thiscall FUN_004f05ea(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_10;
  undefined4 local_c;
  HMODULE local_8;
  
  iVar2 = 0;
  if (param_1[4] == 0) {
    return 0x8004bb21;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  if ((param_2 == (int *)0x0) || ((param_3 == 0 && (param_4 == 0)))) {
    return 0x80070057;
  }
  if (param_1[2] == param_1[1]) {
    return 0x8004bb13;
  }
  local_8 = (HMODULE)0x0;
  local_10 = 0;
  local_c = 0x40;
  if (param_3 == 0) {
    iVar2 = FUN_00543191(0x204);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004f1431();
    }
    if (iVar2 != 0) {
      *(int *)(param_1[2] * 0x214 + *param_1) = iVar2;
      uVar3 = FUN_004f1775(param_2,1,0x100,1);
      if ((-1 < (int)uVar3) && (uVar3 = FUN_004f166c(param_4,&local_c), -1 < (int)uVar3)) {
        *(undefined4 *)(param_4 + 0x40) = local_c;
        uVar3 = FUN_004f16ed(param_4 + 0x44);
        uVar3 = -(uint)(uVar3 != 0x8004bb16) & uVar3;
        if ((-1 < (int)uVar3) && (uVar3 = FUN_004f1740(&local_10), -1 < (int)uVar3))
        goto LAB_004f0710;
      }
      goto LAB_004f07a1;
    }
    uVar3 = 0x8007000e;
  }
  else {
    *(undefined4 *)(param_1[2] * 0x214 + *param_1) = 0;
LAB_004f0710:
    local_8 = LoadLibraryW((LPCWSTR)(param_2 + 1));
    if (local_8 == (HMODULE)0x0) {
      uVar3 = FUN_004eff3d();
LAB_004f079d:
      if (-1 < (int)uVar3) goto LAB_004f07b7;
    }
    else if (local_8 == (HMODULE)*param_2) {
      *(HMODULE *)(param_1[2] * 0x214 + 4 + *param_1) = (HMODULE)*param_2;
      iVar1 = param_1[2] * 0x214 + *param_1;
      FUN_004f03ec(iVar1 + 8,iVar1 + 0x210,param_2 + 1);
      *(int *)(param_1[2] * 0x214 + 0x210 + *param_1) = param_2[0x83];
      param_1[3] = param_1[3] + local_10;
      param_1[2] = param_1[2] + 1;
      uVar3 = FUN_004f0269();
      if (-1 < (int)uVar3) {
        param_1[5] = 1;
        goto LAB_004f079d;
      }
    }
    else {
      uVar3 = 0x8004bb25;
    }
LAB_004f07a1:
    if (iVar2 != 0) {
      FUN_004effbb(1);
    }
  }
  FreeLibrary(local_8);
LAB_004f07b7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  return uVar3;
}

