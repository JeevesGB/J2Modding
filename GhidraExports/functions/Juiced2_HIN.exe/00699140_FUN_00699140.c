// FUN_00699140 at 00699140

void __fastcall FUN_00699140(undefined4 *param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EDI;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_00699140;
    puVar3 = FUN_00697bf0(0x2c);
    param_1[1] = puVar3;
    FUN_00619c20("(");
    pbVar4 = FUN_0061a380((undefined1 *)0x0,0);
    pbVar4 = (byte *)FUN_0069a1e0(pbVar4);
    FUN_00619c20(",");
    FUN_00697870(&PTR_vftable_007897b0,(undefined8 *)(puVar3 + 1));
    FUN_00619c20(")");
    puVar5 = (undefined4 *)FUN_0069a350(pbVar4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0069a1e0(pbVar4);
      puVar5 = (undefined4 *)FUN_0069a3c0();
    }
    *puVar3 = puVar5;
    *puVar5 = 2;
    puVar5[2] = puVar3 + 8;
  }
  else if (param_1[2] == 1) {
    piVar1 = *(int **)param_1[1];
    if (*piVar1 == 2) {
      pfVar2 = (float *)piVar1[2];
    }
    else {
      pfVar2 = (float *)0x0;
    }
    FUN_0069b110((int *)param_1[1] + 1,pfVar2,unaff_EDI);
    param_1[2] = 3;
    return;
  }
  return;
}

