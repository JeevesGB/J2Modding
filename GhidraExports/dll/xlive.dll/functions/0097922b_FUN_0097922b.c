// FUN_0097922b at 0097922b

uint FUN_0097922b(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,int param_5
                 )

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_258 [512];
  undefined4 local_58;
  int local_50 [10];
  undefined4 local_28;
  undefined4 local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_58 = 0;
  local_10 = 0;
  local_c = 0;
  DVar2 = FUN_0097f446(0xd01,&local_8);
  if ((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2)) {
    iVar3 = local_c + 0x5dc;
    DVar2 = FUN_0097f446(0xe02,&local_8);
    if ((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,3,0x100,&local_c,0,0), -1 < (int)DVar2)
       ) {
      iVar3 = iVar3 + local_c;
      DVar2 = FUN_0097f446(0x207,&local_8);
      if ((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2))
      {
        iVar3 = iVar3 + local_c;
        DVar2 = FUN_0097f446(0x201,&local_8);
        if ((-1 < (int)DVar2) &&
           ((DVar2 = FUN_0097f4eb(local_8,5,0,iVar3,&local_c,0,0), -1 < (int)DVar2 &&
            (DVar2 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar2)))) {
          local_28 = 0;
          local_24 = 0;
          local_20 = param_3;
          do {
            cVar1 = *local_20;
            local_20 = local_20 + 1;
          } while (cVar1 != '\0');
          local_20 = local_20 + (1 - (int)(param_3 + 1));
          DVar2 = FUN_0097f58b(0x201,local_8,5,iVar3,local_10,local_c,0,0,param_5,&local_1c,
                               &local_18,0,&local_14);
          if (-1 < (int)DVar2) {
            FUN_004df916(&param_1);
            FUN_004df916(param_3);
            FUN_004df916(&param_4);
            FUN_004df916(&local_28);
            FUN_004df916(&local_20);
            DVar2 = FUN_0097f695(0,0,local_8,5,0,local_258,local_1c,&local_18);
            if (-1 < (int)DVar2) {
              *(undefined4 *)(local_14 + 0x1c) = local_18;
              piVar4 = local_50;
              for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
                *piVar4 = 0;
                piVar4 = piVar4 + 1;
              }
              local_50[0] = local_14;
              DVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_5,local_50,0x28);
              if (-1 < (int)DVar2) {
                if (param_5 != 0) {
                  return 0x3e5;
                }
                DVar2 = GetLastError();
                return -(uint)(DVar2 != 0) & 0x65b;
              }
            }
          }
        }
      }
    }
  }
  if (param_5 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_5 + 0x18) = DVar2;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

