// FUN_0056fb10 at 0056fb10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056fb10(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int *piVar5;
  uint uVar6;
  int local_224;
  uint local_220 [5];
  short asStack_20c [262];
  
  if ((DAT_007a0b4c != 0) && (DAT_007a0b54 == 0)) {
    DAT_007a0b4c = 0;
    iVar2 = Ordinal_5260(1,0);
    if (iVar2 == 0) {
      DAT_007a0b54 = 1;
    }
    else {
      FUN_004320d2();
    }
  }
  if (DAT_007a0b48 != 0) {
    iVar2 = Ordinal_651(DAT_007a0b48,0,local_220,&local_224);
    if (iVar2 != 0) {
      if (local_220[0] < 0x16) {
        if (local_220[0] == 0x15) {
          local_220[1] = 0x218;
          iVar2 = Ordinal_5022(local_220 + 1);
          if (iVar2 == 0) {
            if (local_220[2] == 0) {
              DAT_007a0b5c = 1;
            }
            else {
              DAT_007a0b60 = 1;
            }
            iVar2 = 0;
            if (asStack_20c[0] != 0) {
              psVar4 = asStack_20c;
              do {
                (&DAT_0079a398)[iVar2] = (char)*psVar4;
                iVar2 = iVar2 + 1;
                psVar4 = asStack_20c + iVar2;
              } while (asStack_20c[iVar2] != 0);
            }
            (&DAT_0079a398)[iVar2] = 0;
          }
        }
        else if (local_220[0] == 9) {
          DAT_007a0b54 = local_224;
        }
        else if (local_220[0] == 10) {
          FUN_0056f770();
          FUN_0056f7d0();
          DAT_007a0b50 = 1;
        }
      }
      else if ((local_220[0] == 0x2000001) || (local_220[0] == 0x2000003)) {
        FUN_0056f7d0();
      }
    }
    uVar6 = 0;
    if ((int)(DAT_007abfbc - DAT_007abfb8) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)(DAT_007abfb8 + uVar6 * 4) + 8) != 0x3e5) {
          iVar2 = Ordinal_1083(*(int *)(DAT_007abfb8 + uVar6 * 4) + 8,0,0);
          uVar1 = DAT_007abfb8;
          if (iVar2 == 0) {
            uVar3 = 0;
            do {
              if (*(int *)((int)&DAT_007abfc8 + uVar3) == *(int *)(*(int *)(uVar1 + uVar6 * 4) + 4))
              {
                *(undefined4 *)((int)&DAT_007abfcc + uVar3) = 1;
              }
              uVar3 = uVar3 + 8;
            } while (uVar3 < 0x1e0);
          }
          iVar2 = *(int *)(uVar1 + uVar6 * 4) - DAT_007abfa8;
          DAT_007abfb4 = DAT_007abfb4 - 1;
          *(short *)(DAT_007abfb0 + (uint)DAT_007abfb4 * 2) =
               ((short)(iVar2 / 0x24) + (short)(iVar2 >> 0x1f)) -
               (short)((longlong)iVar2 * 0x38e38e39 >> 0x3f);
          *(undefined4 *)(DAT_007abfb8 + uVar6 * 4) = *(undefined4 *)(DAT_007abfbc - 4);
          if (DAT_007abfb8 < DAT_007abfbc) {
            DAT_007abfbc = DAT_007abfbc - 4;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((int)(DAT_007abfbc - DAT_007abfb8) >> 2));
    }
    iVar2 = DAT_007a0b64;
    if ((DAT_0079a37c != 0x3e5) && (DAT_007a0b64 != 0)) {
      _DAT_0079a37c = 0;
      _DAT_0079a384 = 0;
      _DAT_0079a38c = 0;
      _DAT_0079a394 = 0;
      piVar5 = (int *)(DAT_007a0b64 + 0x18);
      uVar6 = 0;
      do {
        *(int *)((int)&DAT_007abfc8 + uVar6) = piVar5[-6];
        if ((piVar5[1] == 0) && (*piVar5 == 0)) {
          *(undefined4 *)((int)&DAT_007abfcc + uVar6) = 0;
        }
        else {
          *(undefined4 *)((int)&DAT_007abfcc + uVar6) = 1;
        }
        uVar6 = uVar6 + 8;
        piVar5 = piVar5 + 9;
      } while (uVar6 < 0x1e0);
      FUN_0056e3b0(iVar2);
      DAT_007a0b64 = 0;
    }
  }
  return;
}

