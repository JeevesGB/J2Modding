// FUN_00976fff at 00976fff

uint FUN_00976fff(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                 undefined4 param_5,int param_6)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_250 [512];
  undefined4 local_50;
  int local_48 [10];
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_50 = 0;
  local_10 = 0;
  local_c = 0;
  DVar2 = FUN_0097f446(0xd01,&local_8);
  if ((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2)) {
    iVar4 = local_c + 0x5dc;
    DVar2 = FUN_0097f446(0xe02,&local_8);
    if ((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,3,0x100,&local_c,0,0), -1 < (int)DVar2)
       ) {
      iVar4 = iVar4 + local_c;
      DVar2 = FUN_0097f446(0x580,&local_8);
      if ((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0), -1 < (int)DVar2))
      {
        iVar4 = iVar4 + local_c;
        DVar2 = FUN_0097f446(0x587,&local_8);
        if ((-1 < (int)DVar2) &&
           ((DVar2 = FUN_0097f4eb(local_8,5,0,iVar4,&local_c,0,0), -1 < (int)DVar2 &&
            (DVar2 = FUN_00543057(0,local_c,&local_10), -1 < (int)DVar2)))) {
          if (param_4 == (short *)0x0) {
            param_4 = &DAT_00402c3c;
            local_18 = 1;
          }
          else {
            psVar3 = param_4;
            do {
              sVar1 = *psVar3;
              psVar3 = psVar3 + 1;
            } while (sVar1 != 0);
            local_18 = ((int)psVar3 - (int)(param_4 + 1) >> 1) + 1;
          }
          DVar2 = FUN_0097f58b(0x587,local_8,5,iVar4,local_10,local_c,0,0,param_6,&local_20,
                               &local_14,0,&local_1c);
          if (-1 < (int)DVar2) {
            FUN_004df916(&param_1);
            FUN_004df916(&param_2);
            FUN_004df916(param_3);
            FUN_004df916(param_4);
            FUN_004df916(&param_5);
            FUN_004df916(&local_18);
            DVar2 = FUN_0097f695(0,0,local_8,5,0,local_250,local_20,&local_14);
            if (-1 < (int)DVar2) {
              *(undefined4 *)(local_1c + 0x1c) = local_14;
              piVar5 = local_48;
              for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar5 = 0;
                piVar5 = piVar5 + 1;
              }
              local_48[0] = local_1c;
              DVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_6,local_48,0x28);
              if (-1 < (int)DVar2) {
                if (param_6 != 0) {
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
  if (param_6 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_6 + 0x18) = DVar2;
  }
  if (local_10 != 0) {
    FUN_005430c2(local_10);
  }
  return 0x65b;
}

