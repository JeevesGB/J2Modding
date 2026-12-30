// FUN_0092ce41 at 0092ce41

int FUN_0092ce41(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00930c03(1);
  if (iVar1 != 0) {
    iVar2 = setjmp3(iVar1,0);
    if (iVar2 == 0) {
      FUN_0092cd7d(iVar1,param_2,param_3,param_4);
      if ((param_1 == (char *)0x0) || (*param_1 != '1')) {
        FUN_0092cd9b(iVar1,&DAT_004365b0);
      }
      *(undefined4 *)(iVar1 + 0xa0) = 0x2000;
      uVar3 = FUN_00930c59(iVar1,0x2000);
      *(undefined4 *)(iVar1 + 0x9c) = uVar3;
      *(code **)(iVar1 + 0x84) = FUN_0092f12e;
      *(code **)(iVar1 + 0x88) = FUN_0092f18b;
      *(int *)(iVar1 + 0x8c) = iVar1;
      iVar2 = FUN_00930856(iVar1 + 100,"1.1.4",0x38);
      if ((((iVar2 == -6) || (iVar2 == -4)) || (iVar2 == -2)) || (iVar2 != 0)) {
        FUN_0092cd9b(iVar1,&DAT_004365b0);
      }
      *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x9c);
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar1 + 0xa0);
      FUN_0092f0a2(iVar1,0,0);
      return iVar1;
    }
    FUN_00930c91(iVar1,*(undefined4 *)(iVar1 + 0x9c));
    FUN_00930c44(iVar1);
  }
  return 0;
}

