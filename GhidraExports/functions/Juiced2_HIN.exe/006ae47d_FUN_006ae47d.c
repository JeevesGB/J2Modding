// FUN_006ae47d at 006ae47d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_006ae47d(int param_1,ushort param_2,ushort param_3)

{
  double dVar1;
  void *this;
  float10 extraout_ST0;
  float10 fVar2;
  
  if ((param_2 < 2) || (param_3 < 2)) {
    FUN_006a9f13(param_1,-0x186);
    fVar2 = (float10)0.0;
  }
  else {
    if (param_2 != DAT_00796cb0) {
      DAT_00796cb0 = param_2;
      this = (void *)((uint)param_2 * (uint)param_2);
      dVar1 = (double)(int)((uint)param_3 * (uint)param_3 + (int)this);
      FUN_006bd8b4(this,SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
      _DAT_00796cac = (float)((float10)1280.0 / extraout_ST0);
    }
    fVar2 = (float10)_DAT_00796cac;
  }
  return fVar2;
}

