// FUN_005e31f0 at 005e31f0

void FUN_005e31f0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *unaff_retaddr;
  
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_4 + 0x14))(300);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_005e5ab0(puVar2,4,unaff_retaddr,param_1);
  }
  puVar1 = (uint *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2);
  LOCK();
  *puVar1 = *puVar1 | 0x80000000;
  UNLOCK();
  return;
}

