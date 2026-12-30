// FUN_006b2e53 at 006b2e53

undefined4 __fastcall FUN_006b2e53(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort uVar4;
  
  if (*(short *)(param_1 + 0x4c) == 0) {
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x50);
    FUN_006aa007(puVar3);
    if ((*(int *)(param_1 + 100) == 0) || (*(ushort *)(param_1 + 0x4c) < 2)) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        return 0;
      }
    }
    else {
      uVar4 = 1;
      while ((*(int *)(param_1 + 0x58) != 0 && (uVar4 < *(ushort *)(param_1 + 0x4c)))) {
        piVar2 = (int *)FUN_006aa01b((int)puVar3);
        if (*piVar2 == *(int *)(param_1 + 100)) {
          FUN_006aa00d((int)puVar3);
          *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + 1;
          if (*(int *)(param_1 + 0x58) == 0) {
            FUN_006aa007(puVar3);
            *(undefined2 *)(param_1 + 0x68) = 0;
          }
          goto LAB_006b2ead;
        }
        FUN_006aa00d((int)puVar3);
        uVar4 = uVar4 + 1;
      }
      FUN_006aa007(puVar3);
    }
LAB_006b2ead:
    puVar3 = (undefined4 *)FUN_006aa01b((int)puVar3);
    uVar1 = *puVar3;
    *(undefined4 *)(param_1 + 100) = uVar1;
  }
  return uVar1;
}

