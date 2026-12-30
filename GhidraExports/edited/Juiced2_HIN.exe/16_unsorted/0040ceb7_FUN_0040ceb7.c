// FUN_0040ceb7 at 0040ceb7

undefined4 * __thiscall FUN_0040ceb7(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::AsyncHelperTarget::
       AsyncTaskHelp<class_WorldCache*,struct__STL::pair<enum_WorldCache::WorldID,class_jet::smartPtr<class_CachedWorld,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_CachedWorld,class_CachedWorld>_>_>,class_WorldCache*,enum_WorldCache::WorldID>
       ::vftable;
  FUN_0042a200((int *)((int)this + 0x28));
  FUN_00571160(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

