// FUN_004c5691 at 004c5691

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c5691(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 local_6c [25];
  int local_8;
  
  if (DAT_007a9548 == (int *)0x0) {
    DAT_0076b59c = 0x800;
    DAT_0076b5a0 = 0x2000;
    FUN_0057ee30(1,0x4c55d8,0);
    FUN_0057f030(&DAT_007a9168,2);
    FUN_0042a213();
    if (local_8 != 0) {
      FUN_0056f0d0();
    }
    uVar5 = FUN_00591460(local_6c);
    FUN_005840c0((int *)((ulonglong)uVar5 >> 0x20),3,10,(int)uVar5);
    iVar7 = 1;
    uVar6 = 4;
    uVar2 = FUN_004c20eb();
    FUN_00584200(DAT_007a9548,uVar2,uVar6,iVar7);
    piVar1 = DAT_007a9548;
    FUN_005701c0((char *)((int)DAT_007a9548 + 0x12),"Juiced 2",0x20);
    *(undefined1 *)((int)piVar1 + 0x31) = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x18a] = 2;
    piVar1[0x19a] = 1;
    DAT_007a9548[0x261] = 1;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x160] = (int)FUN_004c4b8e;
    piVar1[0x161] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x162] = (int)FUN_004c4c54;
    piVar1[0x163] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x164] = (int)FUN_004c4cd2;
    piVar1[0x165] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x166] = (int)FUN_004320d2;
    piVar1[0x167] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x16a] = (int)&LAB_004c501b;
    piVar1[0x16b] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x16c] = (int)FUN_004c5040;
    piVar1[0x16d] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x16e] = (int)FUN_004c5141;
    piVar1[0x16f] = 0;
    piVar1 = DAT_007a9548;
    DAT_007a9548[0x170] = (int)FUN_004c52a9;
    piVar1[0x171] = 0;
    FUN_00585730();
    DAT_007988f4 = 0;
    puVar3 = (undefined4 *)FUN_0057bb10(0x40800000,1);
    puVar4 = &DAT_007a9288;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    DAT_0079880c = 0;
    FUN_004cbcf3();
    FUN_004cbddd(10);
    DAT_007a0a10 = 0;
    puVar3 = (undefined4 *)FUN_0057bb10(0x40a00000,1);
    puVar4 = &DAT_007a9270;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)FUN_0057bb10(0x3f800000,1);
    puVar4 = &DAT_007a9448;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)FUN_0057bb10(0x3f4ccccd,1);
    puVar4 = &DAT_007a9318;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)FUN_0057bb10(0x3f4ccccd,1);
    puVar4 = &DAT_007a9220;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)FUN_0057bb10(0x41a00000,1);
    puVar4 = &DAT_007a92b0;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    _DAT_007a0a14 = 0;
    _DAT_007a0a18 = 0;
    puVar3 = (undefined4 *)FUN_0057bb10(0,0);
    puVar4 = &DAT_007a9330;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    _DAT_007a0a1c = 0;
    _DAT_007a0a20 = 0;
    puVar3 = (undefined4 *)FUN_0057bb10(0,0);
    puVar4 = &DAT_007a9628;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    _DAT_007a0a24 = 0;
    DAT_007a0a28 = 0;
    DAT_007988f0 = 0;
  }
  return;
}

