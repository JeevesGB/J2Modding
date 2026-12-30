// FUN_00485612 at 00485612

undefined4 * __thiscall FUN_00485612(void *this,byte param_1)

{
  *(undefined ***)this = CSplineTracker::CTrackedObject::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

