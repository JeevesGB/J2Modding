// FUN_0053a780 at 0053a780

undefined4 __fastcall FUN_0053a780(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  uint *puVar3;
  int unaff_EDI;
  
  uVar2 = param_1 % *(uint *)(unaff_EDI + 0x58);
  puVar3 = (uint *)(uVar2 * 0x2c + *(int *)(unaff_EDI + 0x54));
  if (param_1 != *puVar3) {
    return 7;
  }
  if (uVar2 == 0) {
    return 6;
  }
  if (puVar3[2] == 0) {
    return 1;
  }
  piVar1 = (int *)(**(code **)(*(int *)puVar3[2] + 0x2c))(0,0);
  (**(code **)(*piVar1 + 0x30))(puVar3[3],unaff_ESI);
  return 0;
}

