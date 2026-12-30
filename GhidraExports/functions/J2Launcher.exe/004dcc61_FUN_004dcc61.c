// FUN_004dcc61 at 004dcc61

void FUN_004dcc61(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_21b;
  undefined1 local_1c;
  undefined4 local_1b;
  undefined4 uStack_17;
  undefined4 uStack_13;
  undefined2 uStack_f;
  undefined1 uStack_d;
  int local_c;
  
  local_1c = 0;
  local_1b = 0;
  uStack_17 = 0;
  local_c = 0;
  uStack_13 = 0;
  uStack_f = 0;
  uStack_d = 0;
  puVar2 = &local_21b;
  for (iVar1 = 0x7f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  FUN_004df691(0x84498f8e,0x83fbbefa);
  FUN_004df691(0x84498c49,0x83fbbee8);
  LOCK();
  UNLOCK();
  FUN_004df691(0x84498e44,0x83fbbeee);
  LOCK();
  UNLOCK();
  FUN_004df691(0x84498ddc,0x83fbbee8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  FUN_004df691(0x84499079,0x83fbbeee,0x4dce3e,(int)*(char *)(param_1 + local_c));
  return;
}

