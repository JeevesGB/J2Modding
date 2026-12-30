// FUN_006b2792 at 006b2792

undefined4 __fastcall FUN_006b2792(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  
  if ((*(short *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x5c) == 0)) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x50);
    FUN_006aa007(puVar2);
    if ((*(int *)(param_1 + 0x68) != 0) && (1 < *(ushort *)(param_1 + 0x4c))) {
      uVar4 = 1;
      while( true ) {
        if ((*(int *)(param_1 + 0x58) == 0) || (*(ushort *)(param_1 + 0x4c) <= uVar4))
        goto LAB_006b27f4;
        piVar1 = (int *)FUN_006aa01b((int)puVar2);
        if (*piVar1 == *(int *)(param_1 + 0x68)) break;
        FUN_006aa00d((int)puVar2);
        uVar4 = uVar4 + 1;
      }
      FUN_006aa00d((int)puVar2);
      *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + 1;
      if (*(int *)(param_1 + 0x58) != 0) goto LAB_006b27ff;
LAB_006b27f4:
      FUN_006aa007(puVar2);
      *(undefined2 *)(param_1 + 0x6c) = 0;
    }
LAB_006b27ff:
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar2);
    uVar3 = *puVar2;
    *(undefined4 *)(param_1 + 0x68) = uVar3;
  }
  return uVar3;
}

