// FUN_005c5f40 at 005c5f40

int __fastcall FUN_005c5f40(undefined4 param_1,char *param_2,int param_3)

{
  int *piVar1;
  int *in_EAX;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined1 auStack_28 [4];
  int iStack_24;
  char local_20 [32];
  
  cVar5 = *param_2;
  pcVar2 = local_20;
  if (cVar5 != '\0') {
    do {
      *pcVar2 = cVar5;
      cVar5 = pcVar2[(int)(param_2 + (1 - (int)local_20))];
      pcVar2 = pcVar2 + 1;
    } while (cVar5 != '\0');
  }
  *pcVar2 = '\0';
  FUN_00570370();
  uVar3 = (**(code **)(*in_EAX + 0x10))();
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = (**(code **)(*in_EAX + 0x14))(uVar6);
      FUN_005c5cd0((int)auStack_28,iVar4,local_20);
      if (iStack_24 != 0) {
        iVar4 = *(int *)(*(int *)(iStack_24 + 4) + 4);
        *(int *)(param_3 + 4) = iStack_24;
        InterlockedIncrement((LONG *)(iVar4 + 8 + iStack_24));
        piVar1 = (int *)(*(int *)(*(int *)(iStack_24 + 4) + 4) + 4 + iStack_24);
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

