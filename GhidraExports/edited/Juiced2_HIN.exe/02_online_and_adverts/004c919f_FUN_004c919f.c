// FUN_004c919f at 004c919f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c919f(void)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 local_50 [18];
  int local_8;
  
  if (DAT_007a954c == (int *)0x0) {
    DAT_0076b59c = 0x800;
    DAT_0076b5a0 = 0x2000;
    FUN_0057f030(&DAT_007a9168,0xb);
    FUN_0042a213();
    if (local_8 != 0) {
      FUN_0056f0d0();
    }
    uVar3 = FUN_00591460(local_50);
    FUN_005840c0((int *)((ulonglong)uVar3 >> 0x20),0xc,0x10,(int)uVar3);
    iVar5 = 0;
    uVar4 = 0xd;
    uVar2 = FUN_004c20eb();
    FUN_00584200(DAT_007a954c,uVar2,uVar4,iVar5);
    piVar1 = DAT_007a954c;
    DAT_007a954c[0x164] = (int)FUN_004c8fe5;
    piVar1[0x165] = 0;
    piVar1 = DAT_007a954c;
    DAT_007a954c[0x166] = (int)&LAB_004c905d;
    piVar1[0x167] = 0;
    piVar1 = DAT_007a954c;
    DAT_007a954c[0x16c] = (int)FUN_004c9091;
    piVar1[0x16d] = 0;
    piVar1 = DAT_007a954c;
    DAT_007a954c[0x16e] = (int)&LAB_004c915a;
    piVar1[0x16f] = 0;
    FUN_004cbed2();
    _DAT_007a0a58 = 0;
  }
  return;
}

