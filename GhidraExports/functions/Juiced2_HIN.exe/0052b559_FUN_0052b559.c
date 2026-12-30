// FUN_0052b559 at 0052b559

undefined4 __thiscall FUN_0052b559(void *this,int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(int *)(DAT_007992a8 + 0x34) == 0) {
    if (param_1 == 0) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = 5.0;
    }
    if (DAT_007a9468 < fVar2) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) {
        FUN_0041c36f(this,0);
      }
      iVar1 = FUN_0041afb4();
      if (iVar1 == 0) {
        return 1;
      }
    }
  }
  return 0;
}

