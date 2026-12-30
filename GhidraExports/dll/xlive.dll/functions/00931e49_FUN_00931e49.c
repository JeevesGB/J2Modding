// FUN_00931e49 at 00931e49

/* WARNING: Instruction at (ram,0x00931f39) overlaps instruction at (ram,0x00931f37)
    */

void __thiscall FUN_00931e49(undefined4 param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined4 local_8;
  
  iVar3 = param_2;
  puVar1 = (uint *)(param_2 + 0xd4);
  *puVar1 = *puVar1 + 1;
  if (*(uint *)(param_2 + 0xc0) <= *puVar1) {
    local_8 = param_1;
    if (*(char *)(param_2 + 0x113) != '\0') {
      *puVar1 = 0;
      FUN_00930cc8(param_2,*(undefined4 *)(param_2 + 0xd8),0,*(int *)(param_2 + 200) + 1);
      do {
        *(char *)(iVar3 + 0x114) = *(char *)(iVar3 + 0x114) + '\x01';
        bVar2 = *(byte *)(iVar3 + 0x114);
        if (6 < bVar2) goto LAB_00931f1d;
        iVar8 = (uint)bVar2 * 4;
        uVar4 = ((*(int *)(iVar3 + 0xb8) - *(int *)(&DAT_00457840 + iVar8)) + -1 +
                *(uint *)(&DAT_0045785c + iVar8)) / *(uint *)(&DAT_0045785c + iVar8);
        *(uint *)(iVar3 + 0xd0) = uVar4;
        *(uint *)(iVar3 + 0xcc) = (*(byte *)(iVar3 + 0x119) * uVar4 + 7 >> 3) + 1;
      } while (((*(byte *)(iVar3 + 0x60) & 2) == 0) &&
              (*(uint *)(iVar3 + 0xc0) =
                    ((*(int *)(iVar3 + 0xbc) - *(int *)(&DAT_00457878 + iVar8)) + -1 +
                    *(uint *)(&DAT_00457894 + iVar8)) / *(uint *)(&DAT_00457894 + iVar8),
              *(int *)(iVar3 + 0xd0) == 0));
      if (bVar2 < 7) {
        return;
      }
    }
LAB_00931f1d:
    if ((*(byte *)(iVar3 + 0x5c) & 0x20) == 0) {
      *(int *)(iVar3 + 0x70) = (int)&param_2 + 3;
      *(undefined4 *)(iVar3 + 0x74) = 1;
      do {
        if (*(int *)(iVar3 + 0x68) != 0) goto LAB_00931fd8;
        while( true ) {
          if (*(int *)(iVar3 + 0xfc) == 0) {
            do {
              FUN_00931684(iVar3,0);
              FUN_0092f076(iVar3,&local_8,4);
              uVar5 = FUN_00930ce2(&local_8);
              *(undefined4 *)(iVar3 + 0xfc) = uVar5;
              FUN_0092f196(iVar3);
              FUN_00930d2d(iVar3,(int *)(iVar3 + 0x10c),4);
              if (*(int *)(iVar3 + 0x10c) != 0x54414449) {
                *(undefined4 *)(iVar3 + 0x74) = 0;
                FUN_0092cd9b(iVar3,&DAT_004365b0);
              }
            } while (*(int *)(iVar3 + 0xfc) == 0);
          }
          *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xa0);
          *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x9c);
          if (*(uint *)(iVar3 + 0xfc) < *(uint *)(iVar3 + 0xa0)) {
            *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xfc);
          }
          FUN_00930d2d(iVar3,*(undefined4 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x68));
          *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0x68);
LAB_00931fd8:
          iVar8 = FUN_0093086f(iVar3 + 100,1);
          if (iVar8 == 1) {
            if (((*(int *)(iVar3 + 0x74) == 0) || (*(int *)(iVar3 + 0x68) != 0)) ||
               (*(int *)(iVar3 + 0xfc) != 0)) {
              *(undefined4 *)(iVar3 + 0x74) = 0;
              FUN_0092cd9b(iVar3,&DAT_004365b0);
            }
            *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
            *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar3 + 0x5c) | 0x20;
            *(undefined4 *)(iVar3 + 0x74) = 0;
            goto LAB_00932045;
          }
          if (iVar8 != 0) {
            puVar6 = *(undefined1 **)(iVar3 + 0x7c);
            *(undefined4 *)(iVar3 + 0x74) = 0;
            if (puVar6 == (undefined1 *)0x0) {
              puVar6 = &DAT_004365b0;
            }
            FUN_0092cd9b(iVar3,puVar6);
          }
          if (*(int *)(iVar3 + 0x74) != 0) break;
          pcVar7 = (char *)FUN_0092cd9b(iVar3,&DAT_004365b0);
          *pcVar7 = *pcVar7 + (char)pcVar7;
        }
      } while( true );
    }
LAB_00932045:
    if ((*(int *)(iVar3 + 0xfc) != 0) || (*(int *)(iVar3 + 0x68) != 0)) {
      FUN_0092cd9b(iVar3,&DAT_004365b0);
    }
    FUN_009306f2(iVar3 + 100);
    *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
  }
  return;
}

