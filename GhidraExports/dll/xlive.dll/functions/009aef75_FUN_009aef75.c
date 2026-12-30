// FUN_009aef75 at 009aef75

undefined4 __thiscall FUN_009aef75(int *param_1,DWORD param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  _SYSTEM_INFO local_2c;
  undefined4 local_8;
  
  local_8 = 0x80004005;
  GetSystemInfo(&local_2c);
  if (param_2 == 0) {
    param_2 = local_2c.dwNumberOfProcessors;
  }
  iVar2 = (**(code **)*param_1)(param_2 << 2);
  param_1[1] = iVar2;
  if (iVar2 == 0) {
LAB_009aeff3:
    local_8 = 0x8007000e;
    if (param_1[1] != 0) {
      uVar5 = 0;
      if (param_1[2] != 0) {
        do {
          (**(code **)(*param_1 + 4))(*(undefined4 *)(param_1[1] + uVar5 * 4));
          *(undefined4 *)(param_1[1] + uVar5 * 4) = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)param_1[2]);
      }
      (**(code **)(*param_1 + 4))(param_1[1]);
      param_1[1] = 0;
    }
  }
  else {
    param_1[2] = 0;
    if (param_2 != 0) {
      do {
        uVar3 = (**(code **)*param_1)(0x10);
        *(undefined4 *)(param_1[1] + param_1[2] * 4) = uVar3;
        piVar1 = (int *)(param_1[1] + param_1[2] * 4);
        if (*piVar1 == 0) goto LAB_009aeff3;
        iVar2 = *piVar1;
        *(int *)iVar2 = iVar2;
        *(int *)(iVar2 + 4) = iVar2;
        iVar4 = iVar2 + 8;
        *(int *)iVar4 = iVar4;
        *(int *)(iVar2 + 0xc) = iVar4;
        param_1[2] = param_1[2] + 1;
        local_8 = 0;
      } while ((uint)param_1[2] < param_2);
    }
  }
  return local_8;
}

