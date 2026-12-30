// FUN_0097c36f at 0097c36f

uint FUN_0097c36f(short *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  DWORD DVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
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
  DVar2 = FUN_0097f446(0x1300,&local_c);
  if (((-1 < (int)DVar2) && (DVar2 = FUN_0097f4eb(local_c,0,0,0,&local_10,0,0), -1 < (int)DVar2)) &&
     (DVar2 = FUN_00543057(0,local_10,&local_8), -1 < (int)DVar2)) {
    psVar3 = param_1;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    local_20 = ((int)psVar3 - (int)(param_1 + 1) >> 1) + 1U & 0xffff;
    DVar2 = FUN_0097f58b(0x1300,local_c,0,0,local_8,local_10,param_3,param_2,param_4,&local_1c,
                         &local_18,0,&local_14);
    if (-1 < (int)DVar2) {
      FUN_004df916(param_1);
      FUN_004df916(&local_20);
      DVar2 = FUN_0097f695(0,0,local_c,0,0,local_250,local_1c,&local_18);
      if (-1 < (int)DVar2) {
        *(undefined4 *)(local_14 + 0x1c) = local_18;
        piVar5 = local_48;
        for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        }
        local_48[0] = local_14;
        DVar2 = FUN_005386f9(0xfc,local_c & 0xffff | 0x50000,param_4,local_48,0x28);
        if (-1 < (int)DVar2) {
          if (param_4 != 0) {
            return 0x3e5;
          }
          DVar2 = GetLastError();
          return -(uint)(DVar2 != 0) & 0x65b;
        }
      }
    }
  }
  if (param_4 == 0) {
    SetLastError(DVar2);
  }
  else {
    *(DWORD *)(param_4 + 0x18) = DVar2;
  }
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return 0x65b;
}

