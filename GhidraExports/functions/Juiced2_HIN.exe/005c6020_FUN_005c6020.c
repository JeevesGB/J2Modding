// FUN_005c6020 at 005c6020

int __fastcall FUN_005c6020(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *in_EAX;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined1 auStack_2c [4];
  int iStack_28;
  byte local_24 [36];
  
  bVar5 = *param_2;
  pbVar2 = local_24;
  if (bVar5 != 0) {
    do {
      *pbVar2 = bVar5;
      bVar5 = pbVar2[(int)(param_2 + (1 - (int)local_24))];
      pbVar2 = pbVar2 + 1;
    } while (bVar5 != 0);
  }
  *pbVar2 = 0;
  FUN_00570370();
  uVar3 = (**(code **)(*in_EAX + 0x10))();
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = (**(code **)(*in_EAX + 0x14))(uVar6);
      FUN_005c5df0((int)auStack_2c,iVar4,local_24,param_4);
      if (iStack_28 != 0) {
        iVar4 = *(int *)(*(int *)(iStack_28 + 4) + 4);
        *(int *)(param_3 + 4) = iStack_28;
        InterlockedIncrement((LONG *)(iVar4 + 8 + iStack_28));
        piVar1 = (int *)(*(int *)(*(int *)(iStack_28 + 4) + 4) + 4 + iStack_28);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        return param_3;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  *(undefined4 *)(param_3 + 4) = 0;
  return param_3;
}

