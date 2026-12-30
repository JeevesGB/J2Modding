// FUN_004e8c2f at 004e8c2f

uint __thiscall FUN_004e8c2f(int param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  
  if ((*param_2 & 0x10) != 0) {
    puVar2 = (ushort *)(param_2 + 0x2c);
    puVar5 = &DAT_004025f8;
    puVar4 = puVar2;
    do {
      uVar1 = *puVar4;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004e8c74:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004e8c79;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004e8c74;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_004e8c79:
    if (iVar3 != 0) {
      puVar5 = &DAT_004025f0;
      puVar4 = puVar2;
      do {
        uVar1 = *puVar4;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_004e8cae:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_004e8cb3;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_004e8cae;
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_004e8cb3:
      if (iVar3 != 0) {
        if (param_3 == 0) {
          do {
            uVar1 = *puVar2;
            puVar2 = puVar2 + 1;
          } while (uVar1 != 0);
          bVar6 = (int)puVar2 - (int)(param_2 + 0x2e) >> 1 == 8;
LAB_004e8d23:
          return (uint)bVar6;
        }
        if (param_3 == 1) {
          iVar3 = FUN_00975494(puVar2,&param_2);
          if (-1 < iVar3) {
            if ((*(byte *)(param_1 + 0x38) & 2) == 0) {
              return (uint)((*(uint *)(param_1 + 0x40) & (uint)param_2) != 0);
            }
            return (uint)param_2 >> 1 & 1;
          }
        }
        else if (param_3 == 2) {
          do {
            uVar1 = *puVar2;
            puVar2 = puVar2 + 1;
          } while (uVar1 != 0);
          bVar6 = (int)puVar2 - (int)(param_2 + 0x2e) >> 1 == 0x28;
          goto LAB_004e8d23;
        }
      }
    }
  }
  return 0;
}

