// FUN_004803f8 at 004803f8

undefined4 * __thiscall FUN_004803f8(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::AsyncHelperTarget::
       AsyncTaskHelp<struct_AsyncCarPhysicsMeshLoader*,unsigned_long,struct_AsyncCarPhysicsMeshLoader::Async,class_CCarDef*>
       ::vftable;
  FUN_0040c332((int *)((int)this + 0x28));
  FUN_00571160(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

