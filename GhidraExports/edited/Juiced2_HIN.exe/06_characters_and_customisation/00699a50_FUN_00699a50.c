// FUN_00699a50 at 00699a50

void __fastcall FUN_00699a50(undefined4 *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 *puVar6;
  void *this;
  int local_4;
  
  if (param_1[2] == 0) {
    FUN_00619c20("(");
    pbVar4 = FUN_0061a380((undefined1 *)0x0,0);
    pcVar5 = (char *)FUN_0069a1e0(pbVar4);
    FUN_00619c20(")");
    *param_1 = FUN_00699a50;
    puVar6 = FUN_00697bf0(0x2b8);
    param_1[1] = puVar6;
    FUN_00673f60(puVar6,pcVar5);
  }
  else if (param_1[2] == 1) {
    DebugBreak();
    FUN_00689a50(this,(undefined4 *)0x0);
    piVar1 = (int *)param_1[1];
    bVar2 = FUN_0068da30();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_00675520(piVar1,&local_4,0,1);
    }
    FUN_00697b80();
    param_1[2] = 3;
    if (local_4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

