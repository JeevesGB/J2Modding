// FUN_004e72eb at 004e72eb

int __fastcall FUN_004e72eb(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  byte local_1c;
  undefined2 uStack_a;
  byte local_8;
  
  puVar4 = PTR_DAT_00a6b160;
  uVar10 = *(int *)PTR_DAT_00a6b160 + 0x8eaba897;
  bVar2 = (byte)(uVar10 >> 0x10);
  uVar11 = (1 << (((&UNK_0088eb72)[uVar10 & 0x3c] ^ bVar2) & 0x1f)) - 1;
  uVar13 = FUN_0044fbb0((ulonglong)
                        (((uint)(byte)(&UNK_0088eb73)[uVar10 & 0x3c] ^ uVar10 >> 0x18) + 0x797a8d77)
                        * (ulonglong)(uint)(*(int *)(param_1 + 0xc) - param_2),0xffa110f5,0);
  uVar8 = (((uint)uVar13 >> 0x10 | (int)((ulonglong)uVar13 >> 0x20) << 0x10) ^ (uint)uVar13) +
          0x8eaba897;
  uVar8 = *(uint *)(&UNK_0088eb70 + (uVar8 & 0x3c)) ^ uVar8;
  uVar5 = uVar8 & uVar11;
  uVar6 = uVar5;
  do {
    local_8 = (byte)(uVar10 >> 8);
    local_1c = (byte)((uint)*(undefined4 *)(&UNK_0088eb70 + (uVar10 & 0x3c)) >> 8);
    uVar9 = (uint)(local_8 ^ local_1c);
    puVar1 = (uint *)(puVar4 + uVar9 * uVar6 + 4 +
                               (1 << (((&UNK_0088eb72)[uVar10 & 0x3c] ^ bVar2) & 0x1f)) * 5);
    if (uVar9 == 1) {
      uStack_a._1_1_ = (char)(uVar8 >> 0x18);
      bVar12 = (char)*puVar1 == uStack_a._1_1_;
LAB_004e7400:
      if (bVar12) {
LAB_004e7416:
        iVar3 = *(int *)(puVar4 + uVar6 * 5 + 4);
        bVar2 = puVar4[uVar6 * 5 + 8];
        uVar6 = *(uint *)(&UNK_0088eb70 + (iVar3 + 0x8eaba897U & 0x3c));
        if ((bVar2 & 0x40) != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        }
        puVar7 = (undefined4 *)(param_2 + (uVar6 ^ iVar3 + 0x8eaba897U));
        if ((bVar2 & 2) != 0) {
          puVar7 = (undefined4 *)*puVar7;
        }
        *(undefined4 **)(param_1 + 8) = puVar7;
        return 0x64cc874a;
      }
    }
    else {
      uStack_a = (short)(uVar8 >> 0x10);
      if (uVar9 == 2) {
        bVar12 = (short)*puVar1 == uStack_a;
        goto LAB_004e7400;
      }
      if (uVar9 != 3) {
        if (uVar9 != 4) goto LAB_004e7416;
        bVar12 = *puVar1 == uVar8;
        goto LAB_004e7400;
      }
      if ((short)*puVar1 == uStack_a) {
        bVar12 = *(char *)((int)puVar1 + 2) == (char)(uVar8 >> 8);
        goto LAB_004e7400;
      }
    }
    uVar6 = uVar6 + 1 & uVar11;
    if (uVar6 == uVar5) {
      *(undefined1 **)(param_1 + 8) = &LAB_008a4157;
      return param_1;
    }
  } while( true );
}

