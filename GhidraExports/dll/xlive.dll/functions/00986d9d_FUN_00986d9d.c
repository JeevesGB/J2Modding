// FUN_00986d9d at 00986d9d

undefined4 FUN_00986d9d(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((*param_1 != -1) &&
     ((iVar1 = FUN_0053bdeb(*param_1,2,&local_c), iVar1 < 0 || ((local_c == 0 && (local_8 == 0))))))
  {
    return 0x80070490;
  }
  uVar2 = FUN_00973cfe(7);
  uVar3 = FUN_005453ee(1);
  uVar2 = FUN_0097df6c(uVar2,local_c,local_8,param_1[1],0);
  uVar2 = FUN_00992ab2(0,uVar2);
  FUN_005453ee(uVar3);
  return uVar2;
}

