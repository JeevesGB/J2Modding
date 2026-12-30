// FUN_006b0833 at 006b0833

int __fastcall FUN_006b0833(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(int *)((int)param_1 + 0x10) == 0x13) || (*(int *)((int)param_1 + 0x74) != 0)) ||
     (*(int *)((int)param_1 + 0x68) != 0)) {
    *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + 1;
    *(uint *)((int)param_1 + 0x10) = (*(int *)((int)param_1 + 0x74) != 0) + 0x13;
    iVar2 = 0;
  }
  else {
    if (*(int *)((int)param_1 + 0x48) == 0) {
      iVar2 = -0x253;
    }
    else {
      iVar2 = FUN_006a9ef1(*(char **)((int)param_1 + 0x6c));
      if (iVar2 == 0) {
        iVar2 = -0x255;
      }
      else {
        if (*(int *)((int)param_1 + 0x70) != 0) {
          puVar1 = _malloc(0x4c);
          if (puVar1 == (undefined4 *)0x0) {
            puVar1 = (undefined4 *)0x0;
          }
          else {
            puVar1 = FUN_006b2403(puVar1);
          }
          if (puVar1 == (undefined4 *)0x0) {
            *(undefined4 *)((int)param_1 + 0x10) = 0;
            return -99;
          }
          FUN_006b248a(puVar1,param_1,*(char **)((int)param_1 + 0x6c),
                       *(void **)((int)param_1 + 0x70),*(undefined4 *)((int)param_1 + 0x48));
          iVar2 = FUN_006aa807(puVar1);
          if (iVar2 == 0) {
            *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + 1;
            *(undefined4 *)((int)param_1 + 0x10) = 0x13;
            return 0;
          }
          *(undefined4 *)((int)param_1 + 0x10) = 0;
          return iVar2;
        }
        iVar2 = -0x254;
      }
    }
    iVar2 = FUN_006a9f13((int)param_1,iVar2);
  }
  return iVar2;
}

