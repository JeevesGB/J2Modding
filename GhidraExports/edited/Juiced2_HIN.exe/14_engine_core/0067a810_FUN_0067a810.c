// FUN_0067a810 at 0067a810

void FUN_0067a810(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
  uint local_18;
  int local_14;
  int *local_10;
  int iStack_c;
  int *piStack_8;
  
  if ((unaff_EDI[5] != 0) && (*unaff_EDI == 0)) {
    local_14 = unaff_EDI[10];
    local_10 = (int *)0x0;
    piVar2 = (int *)FUN_0060d810(&local_14,unaff_EDI[5],(int *)0x44);
    iVar4 = *piVar2;
    if (iVar4 != *unaff_EDI) {
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
      }
      iVar4 = *unaff_EDI;
      *unaff_EDI = *piVar2;
      if (iVar4 != 0) {
        FUN_0056cd30();
      }
    }
    FUN_0059f710();
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))(local_14);
    }
    local_18 = 0;
    if (unaff_EDI[6] != 0) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(unaff_EDI[0xb] + 8 + iVar4);
        piVar2 = (int *)(unaff_EDI[0xb] + iVar4);
        if (iVar1 != 0) {
          iStack_c = piVar2[1];
          piStack_8 = (int *)0x0;
          piVar3 = FUN_0060c9f0(&local_14,&iStack_c,iVar1 * 3);
          iVar1 = *piVar3;
          if (iVar1 != *piVar2) {
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
            }
            iVar1 = *piVar2;
            *piVar2 = *piVar3;
            if (iVar1 != 0) {
              FUN_0056cd30();
            }
          }
          FUN_0059f710();
          if (piStack_8 != (int *)0x0) {
            (**(code **)(*piStack_8 + 4))(iStack_c);
          }
        }
        local_18 = local_18 + 1;
        iVar4 = iVar4 + 0x14;
      } while (local_18 < (uint)unaff_EDI[6]);
    }
  }
  return;
}

