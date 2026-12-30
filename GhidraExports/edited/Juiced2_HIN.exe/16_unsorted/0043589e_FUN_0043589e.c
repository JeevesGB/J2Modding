// FUN_0043589e at 0043589e

bool FUN_0043589e(char param_1)

{
  int in_EAX;
  int iVar1;
  uint *puVar2;
  
  if (((*(int *)(in_EAX + 0x5b4) != 0) ||
      (iVar1 = FUN_00570040((short *)(in_EAX + 0x20c)), iVar1 == 0)) &&
     (puVar2 = FUN_006b9da0((uint *)(in_EAX + 0x420),param_1), puVar2 != (uint *)0x0)) {
    return false;
  }
  puVar2 = FUN_006b9da0((uint *)(in_EAX + 800),param_1);
  return puVar2 != (uint *)0x0;
}

