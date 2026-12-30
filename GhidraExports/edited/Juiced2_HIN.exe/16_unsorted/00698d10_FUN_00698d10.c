// FUN_00698d10 at 00698d10

void __fastcall FUN_00698d10(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined *puVar3;
  
  if (param_1[2] == 0) {
    FUN_00619c20("(");
    *param_1 = FUN_00698d10;
    puVar1 = FUN_00697bf0(4);
    param_1[1] = puVar1;
    pbVar2 = FUN_0061a380((undefined1 *)0x0,0);
    pbVar2 = (byte *)FUN_0069a1e0(pbVar2);
    FUN_00619c20(")");
    puVar3 = FUN_0069a350(pbVar2);
    if (puVar3 == (undefined *)0x0) {
      FUN_0069a1e0(pbVar2);
      puVar3 = FUN_0069a3c0();
    }
    *puVar1 = puVar3;
  }
  else if (param_1[2] == 1) {
    if (**(int **)param_1[1] != 3) {
      FUN_00619650("not numeric label");
    }
    FUN_0069a790();
    FUN_004320d2();
    param_1[2] = 3;
    return;
  }
  return;
}

