// FUN_008bbb33 at 008bbb33

undefined4 __fastcall FUN_008bbb33(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x58) == 1) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x68),2,local_10);
      if (iVar1 < 0) {
        local_8 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x6c),0x15);
        uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x6c),2);
        uVar3 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x6c),0xb);
        iVar1 = FUN_00501174(*(undefined4 *)(param_1 + 0x18),uVar3,uVar2,1,&local_8,0,FUN_008bb838,1
                            );
        if (iVar1 < 0) {
          *(undefined4 *)(param_1 + 0x58) = 0;
          *(int *)(param_1 + 0x60) = iVar1;
        }
        else {
          *(undefined4 *)(param_1 + 0x5c) = 1;
        }
      }
    }
  }
  else {
    FUN_004fed7a();
  }
  return 0;
}

