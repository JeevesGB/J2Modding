// FUN_004c7f6e at 004c7f6e

void __fastcall FUN_004c7f6e(undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  FUN_004010a1();
  puVar4 = &DAT_0077d830;
  puVar5 = &DAT_0077d728;
  for (iVar3 = 0x42; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  bVar1 = FUN_004c6e86();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar3 = 1;
    uVar6 = 0x108;
    uVar2 = FUN_004c5e2a(extraout_ECX);
    FUN_004c2682(0,uVar2,uVar6,iVar3);
    DAT_007988e0 = DAT_0077d850;
    DAT_007988e8 = DAT_0077d84c;
    FUN_004c6968(extraout_ECX_00);
  }
  if (param_1 != (undefined4 *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  return;
}

