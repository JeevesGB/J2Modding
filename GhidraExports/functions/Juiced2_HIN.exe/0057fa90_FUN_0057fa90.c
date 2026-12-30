// FUN_0057fa90 at 0057fa90

void FUN_0057fa90(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_EAX;
  uint uVar4;
  char *pcVar5;
  DWORD DVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iStack_28;
  int iStack_20;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  undefined4 uStack_8;
  
  iVar1 = *in_EAX;
  if (iVar1 != *(int *)(param_1 + 0xc)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = *(int **)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = *in_EAX;
    if ((piVar2 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar2 + 1), (uVar4 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined4 *)(param_1 + 0x46c) = 0;
  *(undefined2 *)(param_1 + 0x10) = param_2;
  cVar7 = 's';
  pcVar5 = (char *)(param_1 + 0x12);
  do {
    *pcVar5 = cVar7;
    cVar7 = pcVar5[(int)("sample" + (1 - (param_1 + 0x12)))];
    pcVar5 = pcVar5 + 1;
  } while (cVar7 != '\0');
  *pcVar5 = '\0';
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x38) = 0xffff;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0xa4) = 0xffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 1;
  uVar10 = FUN_006bc496();
  uVar9 = (uint)uVar10;
  uVar4 = uVar9;
  uStack_1c = uVar10;
  if (uVar10 == 0) {
    uVar4 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x160) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar4),DVar6 + uVar4);
  *(undefined8 *)(param_1 + 0x168) = uStack_14;
  *(ulonglong *)(param_1 + 0x170) = CONCAT44(uStack_8,0x3a83126f);
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 1;
  *(undefined4 *)(param_1 + 0x458) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  uStack_1c = FUN_006bc496();
  uVar4 = (uint)uStack_1c;
  if (uStack_1c == 0) {
    uVar4 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x550) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar4),DVar6 + uVar4);
  *(undefined8 *)(param_1 + 0x558) = uStack_14;
  *(ulonglong *)(param_1 + 0x560) = CONCAT44(uStack_8,0x3a83126f);
  uVar11 = FUN_006bc496();
  uVar8 = (uint)uVar11;
  uVar4 = uVar8;
  uStack_1c = uVar11;
  if (uVar11 == 0) {
    uVar4 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x568) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar4),DVar6 + uVar4);
  *(undefined8 *)(param_1 + 0x570) = uStack_14;
  *(ulonglong *)(param_1 + 0x578) = CONCAT44(uStack_8,0x3a83126f);
  *(undefined4 *)(param_1 + 0x580) = 0;
  *(undefined4 *)(param_1 + 0x584) = 0;
  *(undefined4 *)(param_1 + 0x588) = 0;
  *(undefined4 *)(param_1 + 0x58c) = 0;
  *(undefined4 *)(param_1 + 0x590) = 0;
  *(undefined4 *)(param_1 + 0x594) = 0;
  *(undefined4 *)(param_1 + 0x598) = 0;
  *(undefined4 *)(param_1 + 0x59c) = 0;
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  *(undefined4 *)(param_1 + 0x5a4) = 0;
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x5ac) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  *(undefined4 *)(param_1 + 0x5b8) = 0;
  *(undefined4 *)(param_1 + 0x5bc) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x5c8) = 0;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  FUN_00588a50(8);
  iStack_28 = (int)(uVar10 >> 0x20);
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  uVar4 = uVar9;
  uStack_1c = uVar10;
  if (uVar9 == 0 && iStack_28 == 0) {
    uVar4 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x600) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar4),DVar6 + uVar4);
  iStack_20 = (int)(uVar11 >> 0x20);
  *(undefined8 *)(param_1 + 0x608) = uStack_14;
  *(ulonglong *)(param_1 + 0x610) = CONCAT44(uStack_8,0x3a83126f);
  uVar3 = DAT_0076b5a8;
  *(undefined4 *)(param_1 + 0x628) = 8;
  *(undefined4 *)(param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0x630) = uVar3;
  uStack_1c = uVar11;
  if (uVar8 == 0 && iStack_20 == 0) {
    uVar8 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x638) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar8),DVar6 + uVar8);
  *(undefined8 *)(param_1 + 0x640) = uStack_14;
  *(ulonglong *)(param_1 + 0x648) = CONCAT44(uStack_8,0x3a83126f);
  uStack_1c = uVar10;
  if (uVar9 == 0 && iStack_28 == 0) {
    uVar9 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x650) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar9),DVar6 + uVar9);
  *(undefined8 *)(param_1 + 0x658) = uStack_14;
  *(ulonglong *)(param_1 + 0x660) = CONCAT44(uStack_8,0x3a83126f);
  *(undefined4 *)(param_1 + 0x668) = 0;
  uStack_1c = FUN_006bc496();
  uVar4 = (uint)uStack_1c;
  if (uStack_1c == 0) {
    uVar4 = 1;
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x670) = uStack_1c;
  uStack_14 = CONCAT44(uStack_1c._4_4_ + (uint)CARRY4(DVar6,uVar4),DVar6 + uVar4);
  *(undefined8 *)(param_1 + 0x678) = uStack_14;
  *(ulonglong *)(param_1 + 0x680) = CONCAT44(uStack_8,0x3a83126f);
  FUN_00589420(*(uint *)(param_1 + 0x628));
  *(undefined4 *)(param_1 + 0x688) = 0;
  *(undefined4 *)(param_1 + 0x68c) = 0;
  *(undefined4 *)(param_1 + 0x690) = 0;
  FUN_005886d0(0xc);
  *(undefined4 *)(param_1 + 0x6a4) = 0;
  *(undefined4 *)(param_1 + 0x8a8) = 0x40000000;
  uStack_1c = FUN_006bc496();
  if (uStack_1c == 0) {
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x8e0) = uStack_1c;
  *(ulonglong *)(param_1 + 0x8e8) = uStack_1c + DVar6;
  *(ulonglong *)(param_1 + 0x8f0) = CONCAT44(uStack_8,0x3a83126f);
  *(undefined4 *)(param_1 + 0x8f8) = 0;
  *(undefined4 *)(param_1 + 0x8fc) = 0;
  *(undefined4 *)(param_1 + 0x900) = 0;
  uStack_1c = FUN_006bc496();
  if (uStack_1c == 0) {
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x968) = uStack_1c;
  *(ulonglong *)(param_1 + 0x970) = uStack_1c + DVar6;
  *(ulonglong *)(param_1 + 0x978) = CONCAT44(uStack_8,0x3a83126f);
  *(undefined4 *)(param_1 + 0x980) = 0;
  *(undefined4 *)(param_1 + 0x984) = 3;
  *(undefined4 *)(param_1 + 0x988) = 0;
  uStack_1c = FUN_006bc496();
  if (uStack_1c == 0) {
    uStack_1c = 1;
  }
  DVar6 = GetTickCount();
  *(ulonglong *)(param_1 + 0x990) = uStack_1c;
  *(ulonglong *)(param_1 + 0x998) = uStack_1c + DVar6;
  *(ulonglong *)(param_1 + 0x9a0) = CONCAT44(uStack_8,0x3a83126f);
  *(undefined4 *)(param_1 + 0x9a8) = 0;
  FUN_0057ee30(*(ushort *)(param_1 + 0x10),0x583e80,param_1);
  return;
}

