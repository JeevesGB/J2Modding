// FUN_009ce60e at 009ce60e

void __fastcall FUN_009ce60e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_004c8d10;
  FUN_009cde2a();
  if ((CancellationBeaconNode *)param_1[1] != (CancellationBeaconNode *)0x0) {
    Concurrency::details::ContextBase::CancellationBeaconStack::CancellationBeaconNode::
    _scalar_deleting_destructor_((CancellationBeaconNode *)param_1[1],1);
    param_1[1] = 0;
  }
  *param_1 = &PTR_FUN_00402390;
  return;
}

