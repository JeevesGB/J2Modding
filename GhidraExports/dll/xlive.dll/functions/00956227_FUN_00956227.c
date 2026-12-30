// FUN_00956227 at 00956227

undefined4 __thiscall FUN_00956227(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_c;
  int local_8;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0xb) {
    puVar1 = *(undefined4 **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00937b0e(2,*param_1);
    FUN_009424db(*param_1,local_28);
    if ((local_20 == 0) || (local_8 != 0)) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = 1;
    }
  }
  else if (iVar3 == 0xc) {
    puVar1 = *(undefined4 **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    uVar5 = *puVar1;
    uVar4 = FUN_0093eb98(*param_1);
    FUN_0095453c(2,uVar4,uVar5);
    iVar3 = FUN_009561fa();
    if (iVar3 == 0) {
      param_1[1] = 0;
    }
    else {
      iVar3 = FUN_0093accb(param_1[1],*(undefined1 *)(puVar1 + 1));
      if (-1 < iVar3) {
        return 0;
      }
    }
    FUN_00937b0e(2,*param_1);
    FUN_009424db(*param_1,local_28);
    if ((local_20 != 0) && (local_8 == 0)) {
      FUN_0093accb(local_c,*(undefined1 *)(puVar1 + 1));
    }
  }
  else if (iVar3 == 0xe) {
    if (((**(int **)(param_2 + 0x10) == 2) &&
        (iVar3 = FUN_0093910e(*param_1,(*(int **)(param_2 + 0x10))[1],&param_2), iVar3 != 0)) &&
       (param_1[1] != param_2)) {
      param_1[1] = param_2;
    }
  }
  else if (iVar3 == 0x10) {
    iVar3 = *(int *)(param_2 + 0x10);
    iVar2 = FUN_0093eb31(*param_1,DAT_00ab6104);
    if ((iVar2 != 0) && (FUN_0093e5b3(iVar2,&param_2), param_2 != 0)) {
      FUN_009540a9(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      FUN_00953e2c(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
    }
  }
  return 0;
}

