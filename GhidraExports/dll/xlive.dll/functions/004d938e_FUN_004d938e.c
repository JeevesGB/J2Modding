// FUN_004d938e at 004d938e

undefined4 FUN_004d938e(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = param_5;
  if ((param_2 == 0 && param_3 == 0) || (param_4 == 0)) {
    uVar2 = 0x80070057;
  }
  else if ((param_5 == (uint *)0x0) || (*param_5 % 0x2a != 0)) {
    uVar2 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    param_5 = (uint *)0x0;
    iVar3 = FUN_004d9034(param_2,param_3,&param_5);
    if (iVar3 == 0) {
      uVar2 = FUN_004dab1f(0,param_4,*puVar1);
    }
    else {
      uVar2 = 0x8000ffff;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  }
  return uVar2;
}

