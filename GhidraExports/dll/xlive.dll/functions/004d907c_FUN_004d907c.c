// FUN_004d907c at 004d907c

undefined4 FUN_004d907c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if (param_2 == 0 && param_3 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    local_8 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    iVar3 = FUN_004d9034(param_2,param_3,&local_8);
    iVar1 = local_8;
    if (iVar3 == 0) {
      FUN_004da987();
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      FUN_004da83e();
      uVar2 = 0;
    }
    else {
      uVar2 = 0x8000ffff;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  }
  return uVar2;
}

