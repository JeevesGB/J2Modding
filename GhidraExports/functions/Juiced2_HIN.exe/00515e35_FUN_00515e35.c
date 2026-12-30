// FUN_00515e35 at 00515e35

undefined4 * __thiscall FUN_00515e35(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::AsyncHelperTarget::
       AsyncTaskHelp<class_CLoadingCar*,class_Car*,class_CCarMgr*,class_CCarSetup*>::vftable;
  FUN_00571160(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

