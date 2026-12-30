// FUN_009a67f3 at 009a67f3

void FUN_009a67f3(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar8 = (uint)*(byte *)(param_1 + 0x100);
  uVar9 = (uint)*(byte *)(param_1 + 0x101);
  if (param_3 != 0) {
    uVar10 = param_3 >> 2;
    if ((uVar10 != 0) && (((uint)param_2 & 3) == 0)) {
      puVar7 = param_2 + -1;
      uVar11 = uVar10;
      do {
        uVar6 = puVar7[1];
        uVar8 = uVar8 + 1 & 0xff;
        bVar1 = *(byte *)(param_1 + uVar8);
        uVar9 = uVar9 + bVar1 & 0xff;
        cVar2 = *(char *)(param_1 + uVar9);
        *(char *)(param_1 + uVar8) = cVar2;
        *(byte *)(param_1 + uVar9) = bVar1;
        bVar1 = *(byte *)(param_1 + (uint)(byte)(bVar1 + cVar2));
        uVar8 = uVar8 + 1 & 0xff;
        bVar3 = *(byte *)(param_1 + uVar8);
        uVar9 = uVar9 + bVar3 & 0xff;
        cVar2 = *(char *)(param_1 + uVar9);
        *(char *)(param_1 + uVar8) = cVar2;
        *(byte *)(param_1 + uVar9) = bVar3;
        bVar3 = *(byte *)(param_1 + (uint)(byte)(bVar3 + cVar2));
        uVar8 = uVar8 + 1 & 0xff;
        bVar4 = *(byte *)(param_1 + uVar8);
        uVar9 = uVar9 + bVar4 & 0xff;
        cVar2 = *(char *)(param_1 + uVar9);
        *(char *)(param_1 + uVar8) = cVar2;
        *(byte *)(param_1 + uVar9) = bVar4;
        bVar4 = *(byte *)(param_1 + (uint)(byte)(bVar4 + cVar2));
        uVar8 = uVar8 + 1 & 0xff;
        bVar5 = *(byte *)(param_1 + uVar8);
        uVar9 = uVar9 + bVar5 & 0xff;
        cVar2 = *(char *)(param_1 + uVar9);
        *(char *)(param_1 + uVar8) = cVar2;
        *(byte *)(param_1 + uVar9) = bVar5;
        puVar7 = param_2 + (uVar10 - uVar11);
        *puVar7 = uVar6 ^ bVar1 ^ (uint)bVar3 << 8 ^ (uint)bVar4 << 0x10 ^
                  (uint)*(byte *)(param_1 + (uint)(byte)(bVar5 + cVar2)) << 0x18;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      param_3 = param_3 & 3;
      if (param_3 == 0) goto LAB_009a692e;
      param_2 = puVar7 + 1;
    }
    do {
      uVar8 = uVar8 + 1 & 0xff;
      bVar1 = *(byte *)(param_1 + uVar8);
      uVar9 = uVar9 + bVar1 & 0xff;
      cVar2 = *(char *)(param_1 + uVar9);
      *(char *)(param_1 + uVar8) = cVar2;
      *(byte *)(param_1 + uVar9) = bVar1;
      *(byte *)param_2 = (byte)*param_2 ^ *(byte *)(param_1 + (uint)(byte)(bVar1 + cVar2));
      param_2 = (uint *)((int)param_2 + 1);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
LAB_009a692e:
  *(char *)(param_1 + 0x100) = (char)uVar8;
  *(char *)(param_1 + 0x101) = (char)uVar9;
  return;
}

