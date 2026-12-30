// FUN_00650410 at 00650410

void __thiscall FUN_00650410(void *this,int param_1)

{
  int *this_00;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  float fVar3;
  float fVar4;
  
  iVar2 = param_1;
  iVar1 = *(int *)(unaff_EDI + 0x1004);
  this_00 = (int *)(iVar1 + 0x168);
  FUN_00524444(this_00,&param_1);
  if (this != (void *)*this_00) {
    fVar4 = 0.0;
    *(uint *)(unaff_EDI + 0x10e4) =
         *(uint *)(unaff_EDI + 0x10e4) ^ (iVar2 << 0xe ^ *(uint *)(unaff_EDI + 0x10e4)) & 0x3c000;
    fVar3 = *(float *)(iVar1 + 0x174) * *(float *)((int)this + 0x14);
    *(float *)(unaff_EDI + 0x10a8) = fVar3;
    if (fVar3 != 0.0) {
      fVar4 = 1.0 / fVar3;
    }
    *(float *)(unaff_EDI + 0x10ac) = fVar4;
  }
  return;
}

