// FUN_0097535c at 0097535c

HRESULT FUN_0097535c(STRSAFE_PCNZWCH param_1,byte *param_2,uint *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  HRESULT HVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint local_8;
  
  HVar3 = StringCchLengthW(param_1,0x7fffffff,&local_8);
  if (-1 < HVar3) {
    uVar5 = local_8 + 1;
    if (*param_3 < uVar5 >> 1) {
      HVar3 = -0x7ff8ff86;
      *param_3 = uVar5 >> 1;
    }
    else if (uVar5 < local_8) {
      HVar3 = -0x7fff0001;
    }
    else {
      pbVar4 = (byte *)FUN_00543191(-(uint)((int)((ulonglong)uVar5 * 2 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar5 * 2));
      if (pbVar4 == (byte *)0x0) {
        HVar3 = -0x7ff8fff2;
      }
      else {
        HVar3 = FID_conflict__StringCchCopyW_12(pbVar4,uVar5,param_1);
        if (-1 < HVar3) {
          if (uVar5 == 1) {
            HVar3 = 0;
            *param_3 = 0;
          }
          else {
            uVar5 = 0;
            if (local_8 != 0) {
              do {
                puVar1 = (ushort *)(pbVar4 + uVar5 * 2);
                uVar2 = *puVar1;
                if ((ushort)(uVar2 - 0x30) < 10) {
                  *puVar1 = uVar2 - 0x30;
                }
                else {
                  if ((ushort)(uVar2 - 0x61) < 6) {
                    uVar2 = uVar2 - 0x57;
                  }
                  else {
                    if (5 < (ushort)(uVar2 - 0x41)) {
                      HVar3 = -0x7fffbffb;
                      goto LAB_00975480;
                    }
                    uVar2 = uVar2 - 0x37;
                  }
                  *puVar1 = uVar2;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < local_8);
            }
            bVar7 = (local_8 & 1) != 0;
            if (bVar7) {
              *param_2 = *pbVar4 & 0xf;
            }
            uVar6 = (uint)bVar7;
            for (uVar5 = (uint)bVar7; uVar5 < local_8 - 1; uVar5 = uVar5 + 2) {
              param_2[uVar6] = pbVar4[uVar5 * 2 + 2] & 0xf | pbVar4[uVar5 * 2] << 4;
              uVar6 = uVar6 + 1;
            }
            *param_3 = uVar6;
            HVar3 = 0;
          }
        }
      }
LAB_00975480:
      if (pbVar4 != (byte *)0x0) {
        FUN_005431b5(pbVar4);
      }
    }
  }
  return HVar3;
}

