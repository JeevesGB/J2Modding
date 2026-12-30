// FUN_0087ce8b at 0087ce8b

uint __fastcall FUN_0087ce8b(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_0087ff0c(param_1,FUN_0087ce45,FUN_0087bf4e);
  iVar1 = FUN_00509157(6,0,4);
  *(int *)(param_1 + 0xb910) = iVar1;
  if ((iVar1 == -1) || (iVar1 == 0)) {
    uVar4 = 0x80004005;
  }
  else {
    uVar4 = FUN_0087c049();
    if (-1 < (int)uVar4) {
      if (*(int *)(param_1 + 0xb908) != 0) {
        uVar4 = 0;
        if (*(int *)(param_1 + 0xb908) != 0) {
          puVar2 = (undefined4 *)(param_1 + 0x4e80);
          puVar3 = (undefined4 *)(param_1 + 0x5c);
          do {
            *puVar2 = *puVar3;
            puVar2[1] = puVar3[1];
            uVar4 = uVar4 + 1;
            puVar2 = puVar2 + 2;
            puVar3 = puVar3 + 0x31;
          } while (uVar4 < *(uint *)(param_1 + 0xb908));
        }
        uVar4 = FUN_005482ea(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0xb908)
                             ,param_1 + 0x4e80,3,&DAT_0043ef90);
        if (0 < (int)uVar4) {
          uVar4 = uVar4 & 0xffff | 0x80070000;
        }
        FUN_0087c13f();
      }
      if (-1 < (int)uVar4) {
        uVar4 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),2000,0x14);
        FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x3e9,5000);
      }
    }
  }
  return uVar4;
}

