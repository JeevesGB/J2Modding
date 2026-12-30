// FUN_00515e59 at 00515e59

undefined4 * __thiscall FUN_00515e59(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::AsyncHelperTarget::
       AsyncTaskHelp<class_CSelectEventUICallback*,bool,class_CSelectEventUICallback*,int>::vftable;
  FUN_00571160(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

