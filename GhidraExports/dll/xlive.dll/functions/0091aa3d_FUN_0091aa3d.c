// FUN_0091aa3d at 0091aa3d

int FUN_0091aa3d(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((param_2 == (float *)0x0) || (param_1 == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    iVar1 = (**(code **)(*DAT_00ab5d54 + 0x14))
                      (DAT_00ab5d54,*(undefined4 *)(param_1 + 0x24),param_2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    if (-1 < iVar1) {
      fVar2 = (float10)FUN_00918a19(*(undefined4 *)(param_1 + 0x34));
      *param_2 = (float)fVar2;
      fVar2 = (float10)FUN_00918a19(param_2[5]);
      param_2[5] = (float)fVar2;
      if (param_2[1] <= 0.0) {
        fVar2 = (float10)floorf(param_2[1]);
      }
      else {
        fVar2 = (float10)FUN_00918a19();
      }
      param_2[1] = (float)fVar2;
      if (param_2[2] <= 0.0) {
        fVar2 = (float10)floorf(param_2[2]);
      }
      else {
        fVar2 = (float10)FUN_00918a19();
      }
      param_2[2] = (float)fVar2;
      fVar2 = (float10)FUN_00918a19(param_2[4]);
      param_2[4] = (float)fVar2;
      fVar2 = (float10)FUN_00918a19(param_2[3]);
      param_2[3] = (float)fVar2;
    }
  }
  return iVar1;
}

