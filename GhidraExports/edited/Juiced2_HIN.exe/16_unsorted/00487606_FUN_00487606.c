// FUN_00487606 at 00487606

void __fastcall FUN_00487606(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00414bc8(param_1);
  iVar1 = *piVar2;
  FUN_00491963();
  puVar3 = (undefined4 *)FUN_00418d12(iVar1);
  *unaff_ESI = *puVar3;
  unaff_ESI[1] = puVar3[1];
  unaff_ESI[2] = puVar3[2];
  return;
}

