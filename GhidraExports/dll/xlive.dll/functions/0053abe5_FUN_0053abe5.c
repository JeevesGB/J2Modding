// FUN_0053abe5 at 0053abe5

int FUN_0053abe5(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4,undefined4 param_5
                )

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_c [8];
  
  uVar2 = 0;
  while (iVar1 = _stricmp(param_2,(&PTR_s_signin_00404188)[uVar2 * 2]), iVar1 != 0) {
    uVar2 = uVar2 + 1;
    if (0x12 < uVar2) {
      return 0x57;
    }
  }
  if ((uVar2 & 0x1fffffff) == 0x1ff7f7cf) {
    return 0x57;
  }
  switch((&DAT_0040418c)[uVar2 * 2]) {
  case 0:
    iVar1 = FUN_0053a1db(param_1,1,0x10000);
    return iVar1;
  case 1:
    iVar1 = FUN_00539788(param_1);
    return iVar1;
  case 2:
    iVar1 = FUN_0053a55b(param_1,param_3,param_4);
    return iVar1;
  case 3:
    iVar1 = FUN_00539b9d(param_1);
    return iVar1;
  case 4:
    iVar1 = FUN_0053bdeb(param_1,1,local_c);
    if (iVar1 < 0) {
      return 0x525;
    }
    iVar1 = FUN_0053a63a(param_1,param_3,param_4,0);
    return iVar1;
  case 5:
    uVar4 = 0xffffffff;
    uVar5 = 1;
    break;
  case 6:
    uVar4 = 0xffffffff;
    uVar5 = 3;
    break;
  case 7:
    iVar1 = FUN_0053a74e(param_1,param_5);
    return iVar1;
  default:
    return 0x57;
  case 9:
    param_5 = 0;
    uVar4 = 0;
    uVar5 = 0xd;
    break;
  case 10:
    param_5 = 0;
    uVar4 = 0;
    param_4 = 0;
    param_3 = 0;
    uVar5 = 0xc;
    break;
  case 0xe:
    puVar3 = &DAT_00a6f028;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    iVar1 = FUN_00539afb(param_1,0,&DAT_00a6f028);
    if (iVar1 == 0x3e5) {
      return 0;
    }
    return iVar1;
  case 0xf:
    iVar1 = FUN_0053a576(param_1);
    return iVar1;
  case 0x10:
    FUN_00539e5c(param_1);
    return 0;
  case 0x11:
    uVar5 = 1;
    goto LAB_0053ad0a;
  case 0x12:
    uVar5 = 0;
LAB_0053ad0a:
    FUN_0055a9d0(uVar5,param_3 & 0xffff);
    return 0;
  }
  iVar1 = FUN_0053a88e(param_1,uVar5,param_3,param_4,uVar4,0,0,0,0,param_5);
  return iVar1;
}

