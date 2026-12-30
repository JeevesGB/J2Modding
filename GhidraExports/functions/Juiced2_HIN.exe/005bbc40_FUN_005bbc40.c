// FUN_005bbc40 at 005bbc40

undefined4 * __thiscall FUN_005bbc40(void *this,int *param_1,int param_2)

{
  int *in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int in_stack_ffffffe4;
  
  switch(*(undefined4 *)this) {
  case 1:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005be070((int)piVar2,this,param_2,in_stack_ffffffe4);
    break;
  case 2:
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = FUN_005bd280((int)piVar2,(int)this,in_EAX,param_2);
    break;
  case 3:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005be320((int)piVar2,this,param_2,in_stack_ffffffe4);
    break;
  case 4:
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005bc770((int)piVar2,(int)this,in_EAX,param_2);
    break;
  case 5:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005bdef0((int)piVar2,(int)this,param_2,in_stack_ffffffe4);
    break;
  default:
    FUN_004320d2();
    if (param_1 != (int *)0x0) {
      FUN_0056f130();
    }
    return (undefined4 *)0x0;
  case 7:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005bf450(piVar2,this,param_2,in_stack_ffffffe4);
    break;
  case 8:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005bf550(piVar2,this,param_2,in_stack_ffffffe4);
    break;
  case 9:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005be660(piVar2,(int)this,param_2,in_stack_ffffffe4);
    break;
  case 10:
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = FUN_005bc330((int)piVar2,this,in_EAX,param_2);
    break;
  case 0xb:
    FUN_005cd2c0();
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = FUN_005bf6b0((int)piVar2,this,param_2,in_stack_ffffffe4);
    break;
  case 0xc:
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    puVar1 = (undefined4 *)FUN_005bdb40((int)piVar2,this,in_EAX,param_2);
  }
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  return puVar1;
}

