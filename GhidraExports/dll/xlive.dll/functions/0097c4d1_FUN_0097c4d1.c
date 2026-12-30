// FUN_0097c4d1 at 0097c4d1

uint FUN_0097c4d1(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_250 [512];
  undefined4 local_50;
  int local_48 [10];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_50 = 0;
  local_8 = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x308,&local_c);
  iVar5 = param_7;
  if (((-1 < (int)DVar2) &&
      (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_10,0,0), iVar5 = param_7, -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_8), iVar5 = param_7, -1 < (int)DVar2)) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_20 = (int)pcVar3 - (int)(param_2 + 1) & 0xffff;
    DVar2 = FUN_0097f58b(0x308,local_c,0,0,local_8,local_10,param_6,param_5,param_7,&local_1c,
                         &local_18,0,&local_14);
    if (-1 < (int)DVar2) {
      FUN_004df916(&param_1);
      FUN_004df916(param_2);
      FUN_004df916(&param_3);
      FUN_004df916(&param_4);
      FUN_004df916(&local_20);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_250,local_1c,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar6 = local_48;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
        local_48[0] = local_14;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar5,local_48,0x28);
        if (-1 < (int)DVar2) {
          if (iVar5 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (iVar5 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(iVar5 + 0x18) = DVar2;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

