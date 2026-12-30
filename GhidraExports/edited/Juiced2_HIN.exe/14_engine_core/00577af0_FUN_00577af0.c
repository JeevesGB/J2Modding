// FUN_00577af0 at 00577af0

void FUN_00577af0(void)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  LARGE_INTEGER local_c;
  
  if (DAT_007a0c28 != 0) {
    DAT_007a0c28 = 0;
  }
  QueryPerformanceFrequency(&local_c);
  uVar8 = __alldiv(local_c.s.LowPart,local_c.s.HighPart,10,0);
  uVar3 = DAT_007a0c30;
  uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
  puVar6 = (uint *)&DAT_007ad4a0;
  puVar7 = &DAT_0079aa91 + DAT_007a0c30 * 3;
  do {
    uVar1 = *puVar6;
    *puVar6 = *puVar6 + puVar6[-4];
    puVar6[1] = puVar6[1] + puVar6[-3] + (uint)CARRY4(uVar1,puVar6[-4]);
    puVar6[3] = puVar6[3] + 1;
    fVar2 = (float)(int)puVar6[3];
    if ((int)puVar6[3] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    puVar6[2] = (uint)((float)*(longlong *)puVar6 / fVar2);
    if (puVar6[5] == 0) {
      local_c.s.LowPart = (DWORD)uVar8;
      uVar9 = FUN_006bc460(puVar6[-3],uVar5);
      uVar5 = (uint)(uVar9 >> 0x20);
      *puVar7 = (char)uVar9;
    }
    else {
      uVar5 = (byte)-((uVar3 & 1) != 0) & 0x7f;
      *puVar7 = (char)uVar5;
    }
    puVar6 = puVar6 + 0xc;
    puVar7 = puVar7 + 0x180;
  } while ((int)puVar6 < 0x7ad770);
  DAT_007a0c30 = uVar3 + 1 & 0x8000007f;
  if ((int)DAT_007a0c30 < 0) {
    DAT_007a0c30 = (DAT_007a0c30 - 1 | 0xffffff80) + 1;
  }
  puVar4 = &DAT_007ad4b4;
  do {
    puVar4[-9] = 0;
    puVar4[-8] = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + 0xc;
  } while ((int)puVar4 < 0x7ad784);
  return;
}

