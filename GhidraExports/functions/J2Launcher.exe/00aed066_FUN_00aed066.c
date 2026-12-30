// FUN_00aed066 at 00aed066

undefined4 __thiscall FUN_00aed066(int param_1,FILE *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  size_t *psVar5;
  undefined1 local_40c [1024];
  int local_c;
  size_t local_8;
  
  iVar4 = *(int *)(param_1 + 0x218);
  local_c = param_1;
  if (iVar4 != *(int *)(param_1 + 0x21c)) {
    do {
      iVar1 = thunk_FUN_0060aca9(iVar4,0x80000000,1,0,3,0,0);
      uVar2 = FUN_0070aca8(iVar1,0);
      uVar2 = FUN_00aee3b7(&PTR_DAT_00419fd0,uVar2,iVar4 + 0xff);
      FUN_00aeba42(local_c,param_2,uVar2);
      if (iVar1 != -1) {
        uVar2 = 0;
        psVar5 = &local_8;
        do {
          iVar3 = FUN_00608756(iVar1,local_40c,0x400,psVar5,uVar2);
          if (iVar3 == 0) break;
          _fwrite(local_40c,1,local_8,param_2);
        } while (local_8 == 0x400);
        FUN_00716778(iVar1);
      }
      uVar2 = FUN_00aee3b7(&PTR_DAT_00419fc0);
      iVar1 = local_c;
      FUN_00aeba42(local_c,param_2,uVar2);
      iVar4 = iVar4 + 0x1fe;
    } while (iVar4 != *(int *)(iVar1 + 0x21c));
  }
  return 1;
}

