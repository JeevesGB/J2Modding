// FUN_005390e0 at 005390e0

undefined4
FUN_005390e0(undefined4 param_1,uint param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_6;
  uVar1 = param_5;
  uVar4 = 0;
  do {
    if ((param_2 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
      iVar3 = (*(code *)(&PTR_FUN_0076c0a0)[uVar4])(uVar1,uVar2,&param_1);
      if ((iVar3 != 4) && (iVar3 != 5)) {
        *param_3 = iVar3;
        *param_4 = param_1;
        return 0;
      }
    }
    uVar4 = uVar4 + 1;
    if (2 < uVar4) {
      return 1;
    }
  } while( true );
}

