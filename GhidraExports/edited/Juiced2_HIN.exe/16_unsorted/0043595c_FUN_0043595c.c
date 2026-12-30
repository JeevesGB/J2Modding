// FUN_0043595c at 0043595c

void FUN_0043595c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  char *_Str1;
  int extraout_EDX;
  uint uVar5;
  int unaff_EDI;
  char cVar6;
  
  uVar5 = 0;
  if (*(int *)(unaff_EDI + 0x110) - *(int *)(unaff_EDI + 0x10c) >> 2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(unaff_EDI + 0x10c) + uVar5 * 4);
      if (iVar3 != 0) {
        FUN_004358f3(1);
        iVar2 = FUN_00570020(*(char **)(iVar3 + 0x4c));
        if (iVar2 == 2) {
          cVar6 = **(char **)((uint)(*(uint *)(iVar3 + 0x1bc) < *(uint *)(iVar3 + 0x1c0)) * 0x10 +
                             iVar3 + 0x19c);
LAB_004359b6:
          bVar1 = FUN_0043589e(cVar6);
          if (CONCAT31(extraout_var,bVar1) != 0) goto LAB_00435a0c;
        }
        else {
          iVar2 = __stricmp(_Str1,"SPACE");
          if (iVar2 == 0) {
            cVar6 = ' ';
            goto LAB_004359b6;
          }
          iVar3 = __stricmp(*(char **)(iVar3 + 0x4c),"DONE");
          if ((iVar3 != 0) ||
             (uVar4 = FUN_00570040((short *)(param_1 + 0x20c)),
             *(uint *)(extraout_EDX + 0x30c) <= uVar4)) goto LAB_00435a0c;
        }
        FUN_004358f3(0);
      }
LAB_00435a0c:
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(unaff_EDI + 0x110) - *(int *)(unaff_EDI + 0x10c) >> 2));
  }
  return;
}

