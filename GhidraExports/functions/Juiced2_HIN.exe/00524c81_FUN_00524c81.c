// FUN_00524c81 at 00524c81

undefined4 * __thiscall FUN_00524c81(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::AsyncHelperTarget::
       AsyncTaskHelp<struct_AsyncCarPhysicsMeshLoader*,unsigned_long,struct_AsyncCarPhysicsMeshLoader*,int>
       ::vftable;
  FUN_00571160(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

