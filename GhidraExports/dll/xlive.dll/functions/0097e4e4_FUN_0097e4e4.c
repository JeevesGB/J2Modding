// FUN_0097e4e4 at 0097e4e4

uint FUN_0097e4e4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_54 = 0;
  local_8 = 0;
  local_10 = 0;
  DVar2 = FUN_0097f446(0x608,&local_c);
  iVar5 = param_10;
  if (((-1 < (int)DVar2) &&
      (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_10,0,0), iVar5 = param_10, -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_8), iVar5 = param_10, -1 < (int)DVar2)) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_24 = (int)pcVar3 - (int)(param_1 + 1) & 0xffff;
    local_1c = 0;
    DVar2 = FUN_0097f58b(0x608,local_c,0,0,local_8,local_10,param_9,param_8,param_10,&local_20,
                         &local_18,0,&local_14);
    if (-1 < (int)DVar2) {
      FUN_004df916(param_1);
      FUN_004df916(&param_2);
      FUN_004df916(param_3);
      FUN_004df916(&param_4);
      FUN_004df916(param_5);
      FUN_004df916(&param_6);
      FUN_004df916(param_7);
      FUN_004df916(&local_24);
      FUN_004df916(&local_1c);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_254,local_20,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar6 = local_4c;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
        local_4c[0] = local_14;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,iVar5,local_4c,0x28);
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

