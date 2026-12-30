// FUN_00426d1f at 00426d1f

bool __fastcall FUN_00426d1f(int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(DAT_007992a8 + 0x1c) != 0) {
    FUN_0040d723();
    param_1 = extraout_ECX;
  }
  iVar1 = *(int *)(unaff_EDI + 0xc0);
  if ((*(int *)(iVar1 + 0x270) != 0) && (piVar2 = FUN_00414bc8(param_1), *piVar2 != 0)) {
    FUN_00414bc8(extraout_ECX_00);
    FUN_00418f1f();
    FUN_0045e5fc((void *)(unaff_EDI + 0x20),iVar1,(void *)(unaff_EDI + 0x20),
                 (float *)(unaff_EDI + 0x30));
  }
  FUN_0040e148(*(int *)(unaff_EDI + 0xc0));
  fVar7 = local_10 - *(float *)(unaff_EDI + 0x28);
  fVar6 = local_14 - *(float *)(unaff_EDI + 0x24);
  fVar5 = local_18 - *(float *)(unaff_EDI + 0x20);
  fVar3 = FUN_0040d196(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
  fVar7 = local_10 - *(float *)(unaff_EDI + 0x38);
  fVar6 = local_14 - *(float *)(unaff_EDI + 0x34);
  fVar5 = local_18 - *(float *)(unaff_EDI + 0x30);
  fVar4 = FUN_0040d196(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
  return (float10)(float)fVar3 <= fVar4;
}

