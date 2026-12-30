// FUN_0093aff3 at 0093aff3

undefined4 FUN_0093aff3(int param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort *param_5)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  undefined **ppuVar7;
  bool bVar8;
  
  iVar6 = 0;
  if (param_1 != 0) {
    while ((puVar5 = param_4, puVar3 = param_5, param_2 != (ushort *)0x0 &&
           (param_3 != (ushort *)0x0))) {
      iVar2 = FUN_0093af97(param_1,param_2,0,param_3);
      if (-1 < iVar2) {
        return 0;
      }
      if ((puVar5 == (ushort *)0x0) || (puVar3 == (ushort *)0x0)) {
        ppuVar7 = &PTR_u_EndNormal_00459a98;
        do {
          puVar3 = (ushort *)ppuVar7[-1];
          puVar5 = param_2;
          do {
            uVar1 = *puVar5;
            bVar8 = uVar1 < *puVar3;
            if (uVar1 != *puVar3) {
LAB_0093b07b:
              iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_0093b080;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar5[1];
            bVar8 = uVar1 < puVar3[1];
            if (uVar1 != puVar3[1]) goto LAB_0093b07b;
            puVar5 = puVar5 + 2;
            puVar3 = puVar3 + 2;
          } while (uVar1 != 0);
          iVar2 = 0;
LAB_0093b080:
          if (iVar2 == 0) {
            puVar3 = (ushort *)*ppuVar7;
            puVar5 = param_3;
            do {
              uVar1 = *puVar5;
              bVar8 = uVar1 < *puVar3;
              if (uVar1 != *puVar3) {
LAB_0093b0ad:
                iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                goto LAB_0093b0b2;
              }
              if (uVar1 == 0) break;
              uVar1 = puVar5[1];
              bVar8 = uVar1 < puVar3[1];
              if (uVar1 != puVar3[1]) goto LAB_0093b0ad;
              puVar5 = puVar5 + 2;
              puVar3 = puVar3 + 2;
            } while (uVar1 != 0);
            iVar2 = 0;
LAB_0093b0b2:
            if (iVar2 == 0) {
              uVar4 = FUN_0093afb3(param_1,(&DAT_00459a9c)[iVar6 * 4]);
              return uVar4;
            }
          }
          ppuVar7 = ppuVar7 + 4;
          iVar6 = iVar6 + 1;
          if (0x459c87 < (int)ppuVar7) {
            return 0x80300026;
          }
        } while( true );
      }
      param_5 = (ushort *)0x0;
      param_4 = (ushort *)0x0;
      param_2 = puVar5;
      param_3 = puVar3;
    }
  }
  return 0x80070057;
}

