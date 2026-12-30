// FUN_00648140 at 00648140

void FUN_00648140(void)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  
  if (DAT_007b5b40 < 2) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined8 *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    uVar1 = ((int)DAT_007b5b3c - (int)DAT_007b5b38) / 0xc;
    if (DAT_007b5b38 != (undefined8 *)0x0) {
      uVar7 = uVar1;
      if (1 < uVar1) {
        uVar7 = 2;
      }
      puVar5 = DAT_007b5b38;
      if (uVar7 != 0) {
        iVar6 = 0;
        puVar4 = puVar3;
        do {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = *(undefined8 *)((int)puVar5 + iVar6);
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)((int)puVar5 + iVar6 + 8);
            puVar5 = DAT_007b5b38;
          }
          iVar6 = iVar6 + 0xc;
          puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_0056e3b0((int)puVar5);
    }
    DAT_007b5b3c = (undefined8 *)((int)puVar3 + uVar1 * 0xc);
    DAT_007b5b40 = 2;
    DAT_007b5b38 = puVar3;
  }
  else if (2 < (uint)(((int)DAT_007b5b3c - (int)DAT_007b5b38) / 0xc)) {
    DAT_007b5b3c = DAT_007b5b38 + 3;
    return;
  }
  return;
}

