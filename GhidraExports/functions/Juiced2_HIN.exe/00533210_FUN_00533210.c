// FUN_00533210 at 00533210

undefined4 * __thiscall FUN_00533210(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::
       RWLockable<class_jtl::Vector<class_IJETSndBank*,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
       ::vftable;
  FUN_0057a940();
  if (*(int *)((int)this + 4) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

