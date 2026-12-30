// FUN_004e5440 at 004e5440

void __fastcall FUN_004e5440(int param_1)

{
  if (*(CancellationBeaconNode **)(param_1 + 4) != (CancellationBeaconNode *)0x0) {
    Concurrency::details::ContextBase::CancellationBeaconStack::CancellationBeaconNode::
    _scalar_deleting_destructor_(*(CancellationBeaconNode **)(param_1 + 4),1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

