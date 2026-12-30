// FUN_0044e3e2 at 0044e3e2

undefined4 * __thiscall
FUN_0044e3e2(void *this,undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  void *this_00;
  
  if (param_2 == 1) {
    (**(code **)(*(int *)this + 8))(param_4);
    piVar1 = FUN_00571db0();
    this_00 = (void *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (this_00 != (void *)0x0) {
      FUN_004562ce(this_00,param_4);
    }
    FUN_00453954();
  }
  else {
    *param_1 = 0;
  }
  return param_1;
}

