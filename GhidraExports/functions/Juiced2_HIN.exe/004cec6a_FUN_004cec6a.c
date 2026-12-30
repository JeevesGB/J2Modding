// FUN_004cec6a at 004cec6a

void __fastcall FUN_004cec6a(undefined4 param_1)

{
  float fVar1;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  undefined1 local_10 [4];
  int local_c;
  float local_8;
  
  FUN_005c5f40(param_1,"LIFT1",(int)local_10);
  if (local_c != 0) {
    fVar3 = DAT_0078f2a4;
    fVar1 = DAT_0078b798;
    if (*(int *)(unaff_ESI + 0x80) != 0) {
      fVar3 = DAT_0078b798;
      fVar1 = DAT_0078f2a4;
    }
    fVar2 = FUN_0040cd5e(fVar1,fVar3);
    local_8 = (float)fVar2;
    FUN_0042a282((int)local_10);
    return;
  }
  FUN_0042a282((int)local_10);
  return;
}

