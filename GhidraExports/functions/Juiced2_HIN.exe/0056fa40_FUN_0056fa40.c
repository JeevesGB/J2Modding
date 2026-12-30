// FUN_0056fa40 at 0056fa40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056fa40(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = FUN_0056f6d0();
  if (piVar1 != (int *)0x0) {
    uVar2 = 0;
    do {
      *(undefined4 *)((int)&DAT_007abfc8 + uVar2) = 0xffffffff;
      *(undefined4 *)((int)&DAT_007abfcc + uVar2) = 0;
      uVar2 = uVar2 + 8;
    } while (uVar2 < 0x1e0);
    puVar10 = &local_4;
    puVar9 = &local_8;
    uVar8 = 0x3c;
    uVar7 = 0;
    uVar6 = 0x20;
    uVar5 = 0;
    uVar4 = 0;
    local_8 = 0;
    uVar2 = FUN_0056f720();
    iVar3 = Ordinal_5280(0,uVar2,uVar4,uVar5,uVar6,uVar7,uVar8,puVar9,puVar10);
    if (iVar3 == 0) {
      if (DAT_007a0b64 != 0) {
        FUN_0056e3b0(DAT_007a0b64);
        DAT_007a0b64 = 0;
      }
      piVar1 = FUN_00571db0();
      DAT_007a0b64 = FUN_0056e300(local_8,0x10,0,0,piVar1);
      _DAT_0079a37c = 0;
      _DAT_0079a384 = 0;
      _DAT_0079a38c = 0;
      _DAT_0079a394 = 0;
      Ordinal_5256(local_4,DAT_007a0b64,local_8,0,&DAT_0079a37c);
    }
  }
  return;
}

