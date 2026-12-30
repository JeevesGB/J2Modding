// FUN_00697870 at 00697870

void __thiscall FUN_00697870(void *this,undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined *puVar5;
  
  do {
    while( true ) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      FUN_00619910();
      iVar1 = _strncmp(*(char **)((int)this + 4),"\"",1);
      if (iVar1 == 0) {
        *(undefined4 *)param_1 = 1;
        pbVar4 = FUN_0061a380((undefined1 *)0x0,0);
        puVar5 = FUN_0069a350(pbVar4);
        if (puVar5 == (undefined *)0x0) {
          FUN_0069a1e0(pbVar4);
          puVar5 = FUN_0069a3c0();
        }
        *(undefined **)(param_1 + 2) = puVar5;
        return;
      }
      *(undefined4 *)param_1 = 0;
      puVar2 = (undefined4 *)FUN_0061a020();
      *(undefined4 *)((int)param_1 + 4) = *puVar2;
      *(undefined4 *)(param_1 + 1) = puVar2[1];
      *(undefined4 *)((int)param_1 + 0xc) = puVar2[2];
      FUN_00619910();
      iVar1 = _strncmp(*(char **)((int)this + 4),"relative_to",0xb);
      if (iVar1 != 0) break;
LAB_00697900:
      FUN_00619820();
      puVar3 = (undefined8 *)FUN_0069b0a0();
      *(undefined8 **)((int)param_1 + 0x14) = puVar3;
      *(undefined4 *)param_1 = 2;
      param_1 = puVar3;
    }
    FUN_00619910();
    iVar1 = _strncmp(*(char **)((int)this + 4),"+",1);
    if (iVar1 == 0) goto LAB_00697900;
    FUN_00619910();
    iVar1 = _strncmp(*(char **)((int)this + 4),"-",1);
    if (iVar1 != 0) {
      iVar1 = FUN_00619c80("local_to",1);
      if (iVar1 == 0) {
        iVar1 = FUN_00619c80("attached_to",1);
        if (iVar1 != 0) {
          FUN_00697850(this,5);
        }
        return;
      }
      FUN_00697850(this,4);
      return;
    }
    FUN_00619820();
    puVar3 = (undefined8 *)FUN_0069b0a0();
    *(undefined8 **)((int)param_1 + 0x14) = puVar3;
    *(undefined4 *)param_1 = 3;
    param_1 = puVar3;
  } while( true );
}

