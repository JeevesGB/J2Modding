// FUN_0092dcc1 at 0092dcc1

void FUN_0092dcc1(uint *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  uVar2 = *param_1;
  bVar5 = (byte)(param_3 >> 8);
  uVar4 = (undefined1)param_3;
  if ((char)param_1[2] == '\0') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar3 = (undefined1 *)(param_2 + uVar2);
      puVar7 = puVar3 + uVar2;
      uVar6 = uVar2;
      if ((param_4 & 0x80) == 0) {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar3 = puVar3 + -1;
          puVar7[-1] = *puVar3;
          puVar7 = puVar7 + -2;
          *puVar7 = uVar4;
        }
      }
      else {
        if (1 < uVar2) {
          param_2 = uVar2 - 1;
          do {
            puVar3 = puVar3 + -1;
            puVar7[-1] = uVar4;
            puVar7 = puVar7 + -2;
            param_2 = param_2 + -1;
            *puVar7 = *puVar3;
          } while (param_2 != 0);
        }
        puVar7[-1] = uVar4;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x10;
      uVar2 = uVar2 * 2;
    }
    else {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      if ((param_4 & 0x80) == 0) {
        puVar7 = (undefined1 *)(param_2 + uVar2 * 2);
        puVar3 = puVar7 + uVar2 * 2;
        for (uVar6 = uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar8 = puVar7 + -1;
          puVar7 = puVar7 + -2;
          puVar3[-1] = *puVar8;
          puVar3[-2] = *puVar7;
          puVar3[-3] = bVar5;
          puVar3 = puVar3 + -4;
          *puVar3 = uVar4;
        }
      }
      else {
        puVar7 = (undefined1 *)(param_2 + uVar2 * 2);
        puVar3 = puVar7 + uVar2 * 2;
        if (1 < uVar2) {
          param_2 = uVar2 - 1;
          uVar6 = param_3 >> 8;
          do {
            puVar3[-1] = (char)uVar6;
            puVar3[-2] = uVar4;
            puVar3[-3] = puVar7[-1];
            puVar7 = puVar7 + -2;
            puVar3 = puVar3 + -4;
            param_2 = param_2 + -1;
            *puVar3 = *puVar7;
            uVar6 = (uint)bVar5;
          } while (param_2 != 0);
        }
        puVar3[-1] = bVar5;
        puVar3[-2] = uVar4;
      }
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      uVar2 = uVar2 << 2;
    }
  }
  else {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar3 = (undefined1 *)(uVar2 * 3 + param_2);
      puVar7 = puVar3 + uVar2;
      uVar6 = uVar2;
      if ((param_4 & 0x80) == 0) {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar7[-1] = puVar3[-1];
          puVar7[-2] = puVar3[-2];
          puVar3 = puVar3 + -3;
          puVar7[-3] = *puVar3;
          puVar7 = puVar7 + -4;
          *puVar7 = uVar4;
        }
      }
      else {
        if (1 < uVar2) {
          param_2 = uVar2 - 1;
          do {
            puVar7[-1] = uVar4;
            puVar7[-2] = puVar3[-1];
            puVar8 = puVar3 + -2;
            puVar3 = puVar3 + -3;
            puVar7[-3] = *puVar8;
            puVar7 = puVar7 + -4;
            param_2 = param_2 + -1;
            *puVar7 = *puVar3;
          } while (param_2 != 0);
        }
        puVar7[-1] = uVar4;
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x20;
      iVar1 = 2;
    }
    else {
      if (*(char *)((int)param_1 + 9) != '\x10') {
        return;
      }
      if ((param_4 & 0x80) == 0) {
        puVar3 = (undefined1 *)(uVar2 * 6 + param_2);
        puVar7 = puVar3 + uVar2 * 2;
        for (uVar6 = uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar7[-1] = puVar3[-1];
          puVar7[-2] = puVar3[-2];
          puVar7[-3] = puVar3[-3];
          puVar7[-4] = puVar3[-4];
          puVar7[-5] = puVar3[-5];
          puVar3 = puVar3 + -6;
          puVar7[-6] = *puVar3;
          puVar7[-7] = bVar5;
          puVar7 = puVar7 + -8;
          *puVar7 = uVar4;
        }
      }
      else {
        puVar3 = (undefined1 *)(uVar2 * 6 + param_2);
        puVar7 = puVar3 + uVar2 * 2;
        if (1 < uVar2) {
          param_2 = uVar2 - 1;
          do {
            puVar7[-1] = bVar5;
            puVar7[-2] = uVar4;
            puVar7[-3] = puVar3[-1];
            puVar7[-4] = puVar3[-2];
            puVar7[-5] = puVar3[-3];
            puVar7[-6] = puVar3[-4];
            puVar8 = puVar3 + -5;
            puVar3 = puVar3 + -6;
            puVar7[-7] = *puVar8;
            puVar7 = puVar7 + -8;
            param_2 = param_2 + -1;
            *puVar7 = *puVar3;
          } while (param_2 != 0);
        }
        puVar7[-1] = bVar5;
        puVar7[-2] = uVar4;
      }
      iVar1 = 3;
      *(undefined1 *)((int)param_1 + 0xb) = 0x40;
    }
    uVar2 = uVar2 << iVar1;
    *(undefined1 *)((int)param_1 + 10) = 4;
  }
  param_1[1] = uVar2;
  return;
}

