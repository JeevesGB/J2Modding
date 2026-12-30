// FUN_008d5ae5 at 008d5ae5

void FUN_008d5ae5(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  int local_8;
  
  local_8 = 0;
  if ((uint)(param_1[3] + param_1[4]) < 0x3d) {
    DVar3 = FUN_00543057(0x14000000,0xaa,&local_8);
    if (-1 < (int)DVar3) {
      iVar2 = FUN_0097e6b0(*param_1,param_1[1],0xaa,local_8,0);
      if (iVar2 == 0) {
        DVar3 = *(DWORD *)(local_8 + 0x20);
        if (DVar3 == 0) {
          DVar3 = 0;
          if (*(short *)(local_8 + 0x24) == 0x3c) {
            memcpy((void *)param_1[2],(void *)(*(int *)(local_8 + 0x26) + param_1[3]),param_1[4]);
          }
          else if (*(short *)(local_8 + 0x24) == 0) {
            memset((void *)param_1[2],0,param_1[4]);
          }
          else {
            DVar3 = 0x80070525;
          }
        }
      }
      else {
        DVar3 = GetLastError();
      }
    }
    if (local_8 != 0) {
      FUN_005430c2(local_8);
    }
    if (-1 < (int)DVar3) {
      uVar1 = 0;
      goto LAB_008d5b09;
    }
  }
  else {
    DVar3 = 0x80070057;
  }
  uVar1 = 0x65b;
LAB_008d5b09:
  FUN_00538718(param_2,uVar1,DVar3,0);
  return;
}

