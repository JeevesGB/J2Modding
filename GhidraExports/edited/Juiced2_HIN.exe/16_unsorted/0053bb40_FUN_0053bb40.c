// FUN_0053bb40 at 0053bb40

undefined4 __thiscall FUN_0053bb40(void *this,int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float local_c;
  float local_8;
  int local_4;
  
  iVar4 = *(int *)((int)this + 0xdc);
  local_4 = -1;
  local_c = 0.0;
  local_8 = 1.0;
  pfVar5 = (float *)(*(int *)((int)this + 0x7c) + -4 + iVar4 * 4);
  iVar2 = iVar4;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar3 = (**(code **)(*(int *)this + 0x6c))(iVar2);
    if (iVar3 == 0) {
      fVar1 = *pfVar5;
      if (fVar1 < local_8) {
        local_8 = fVar1;
        local_4 = iVar2;
      }
      local_c = fVar1 + local_c;
      pfVar5 = pfVar5 + -1;
    }
    else {
      iVar4 = iVar4 + -1;
    }
  }
  if (iVar4 != 0) {
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (((1.0 / fVar1) * local_c != local_8) && (local_4 != -1)) {
      *param_1 = local_4;
      return 1;
    }
  }
  return 4;
}

