// FUN_00494ab5 at 00494ab5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00494ab5(int *param_1)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_8;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0x14))();
  fVar3 = (float10)(**(code **)(*param_1 + 0x3c))();
  local_8 = (float)(((float10)1 - fVar3) * ((float10)(float)fVar2 - (float10)_DAT_0078a0f4) +
                   (float10)_DAT_0078a0f4);
  if (*(int *)(DAT_007992a8 + 0x18) == 2) {
    fVar1 = DAT_0078b798;
    if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
      fVar1 = DAT_007967f8;
    }
    local_8 = local_8 + fVar1;
  }
  return (float10)local_8;
}

