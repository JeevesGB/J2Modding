// FUN_00425bd7 at 00425bd7

undefined4 __thiscall FUN_00425bd7(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  int local_8;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004252e3(pcVar1);
  pfVar3 = (float *)(iVar2 * 0x1c + 0x1e0 + (int)this);
  local_8 = 6;
  do {
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    if (*pfVar3 != (float)fVar4) {
      *(undefined4 *)((iVar2 + 0x11) * 0x1c + (int)this) = 1;
    }
    *pfVar3 = (float)fVar4;
    pfVar3 = pfVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return 1;
}

