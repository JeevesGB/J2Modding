// FUN_006ab6b4 at 006ab6b4

undefined4 __fastcall FUN_006ab6b4(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  u_long uVar3;
  undefined2 extraout_var;
  undefined4 uVar5;
  int iVar6;
  char local_18 [16];
  u_long local_8;
  u_long uVar4;
  
  uVar2 = FUN_006aa237(*(int *)(param_1 + 0x6c));
  uVar3 = FUN_006ab155(uVar2);
  uVar2 = FUN_006aa237(*(int *)(param_1 + 0x6c));
  uVar1 = FUN_006ab19d(uVar2);
  uVar4 = CONCAT22(extraout_var,uVar1);
  if (uVar3 == 0) {
    FUN_006aa86c(*(void **)(param_1 + 0x6c),2);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    iVar6 = -799;
LAB_006ab76e:
    uVar5 = FUN_006a9f13(param_1,iVar6);
  }
  else {
    if (uVar3 != 0xffffffff) {
      local_8 = htonl(uVar3);
      FUN_006adccb(2,&local_8,local_18,0x10);
      uVar2 = FUN_006aa237(*(int *)(param_1 + 0x6c));
      uVar3 = FUN_006ab155(uVar2);
      iVar6 = FUN_006af833((void *)(param_1 + 0x88),uVar3,uVar4);
      if (iVar6 == 0) {
        FUN_006ab21c(param_1);
        iVar6 = -800;
        goto LAB_006ab76e;
      }
      *(undefined4 *)(param_1 + 0x84) = 1;
    }
    uVar5 = 0;
  }
  return uVar5;
}

