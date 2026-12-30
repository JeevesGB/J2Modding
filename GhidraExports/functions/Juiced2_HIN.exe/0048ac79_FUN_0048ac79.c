// FUN_0048ac79 at 0048ac79

void __thiscall FUN_0048ac79(void *this,int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  void *this_00;
  int extraout_ECX_01;
  
  piVar1 = FUN_00414bc8((int)this);
  if (*piVar1 != 0) {
    iVar2 = FUN_0040182e();
    if (iVar2 == 0) {
      FUN_0048c94c((int *)(param_1 + 0x2cc),param_2);
      FUN_0048687e(param_2);
      FUN_004861c1(extraout_ECX);
      FUN_00486056(param_2);
      FUN_00487569(extraout_ECX_00);
      FUN_0048abf0();
      FUN_0048a51c(this_00,param_2);
      FUN_0048c424(extraout_ECX_01);
      FUN_0048ab43((int *)(param_1 + 0x310),param_2);
      piVar1 = *(int **)(param_1 + 0x10);
      if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) || (*(int *)(DAT_007a08e8 + 0x41c) == 0xb)) {
        piVar1[0x13] = (int)((float)piVar1[0x13] - param_2);
        FUN_0049247f(piVar1);
        if (piVar1[0xe] != 0) {
          FUN_00492257();
        }
        FUN_004923d2();
      }
      FUN_0048e32d(param_2);
      FUN_0049526a(param_2);
    }
  }
  return;
}

