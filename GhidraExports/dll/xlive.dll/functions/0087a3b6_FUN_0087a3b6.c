// FUN_0087a3b6 at 0087a3b6

undefined4 __fastcall FUN_0087a3b6(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x6c0) == 1) {
    if (*(int *)(param_1 + 0x6fc) == 0) {
      if ((*(int *)(param_1 + 0x700) != 0) &&
         (iVar2 = FUN_0053bdeb(*(undefined1 *)(param_1 + 0x6b8),2,local_14), iVar2 < 0)) {
        puVar1 = (undefined4 *)(param_1 + 0x6dc);
        local_8 = FUN_00939ea7(*puVar1,0x9a);
        local_c = FUN_00939ea7(*puVar1,0x21);
        uVar3 = FUN_00939ea7(*puVar1,0x5a);
        iVar2 = FUN_00501174(*(undefined4 *)(param_1 + 0x18),uVar3,local_c,1,&local_8,0,FUN_0087a157
                             ,1);
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x6fc) = 1;
          return 0;
        }
        FUN_0087987a(iVar2);
        return 0;
      }
      puVar1 = *(undefined4 **)(param_1 + 0x6a8);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x6f8) = *puVar1;
        (**(code **)(*(int *)(*(int *)(param_1 + 0x6c8) + 0x1c) + 4))(puVar1 + 1);
        FUN_005431b5(*(undefined4 *)(param_1 + 0x6a8));
        *(undefined4 *)(param_1 + 0x6a8) = 0;
        FUN_0090f5b7(0x29);
        FUN_009455de(*(undefined4 *)(*(int *)(param_1 + 0x6c8) + 4),extraout_ECX);
      }
      FUN_008804c5();
    }
  }
  else {
    FUN_00879967();
  }
  return 0;
}

