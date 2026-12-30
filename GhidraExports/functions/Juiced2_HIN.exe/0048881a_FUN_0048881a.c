// FUN_0048881a at 0048881a

void __thiscall FUN_0048881a(void *this,float param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00414bc8((int)this);
  if ((*piVar1 != 0) &&
     (iVar2 = (**(code **)(*(int *)**(undefined4 **)(*piVar1 + 0x14) + 0x10))(), iVar2 != 0)) {
    FUN_00490819(*piVar1,param_1,param_2);
  }
  return;
}

