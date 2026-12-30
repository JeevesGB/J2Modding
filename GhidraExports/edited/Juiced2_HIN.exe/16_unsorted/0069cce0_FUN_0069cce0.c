// FUN_0069cce0 at 0069cce0

undefined4 * FUN_0069cce0(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  puVar1 = (undefined4 *)(**(code **)(in_EAX + 0x20))(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(in_EAX + 0x20))(0x5a0);
    puVar1[9] = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(in_EAX + 0x20))(param_2);
      puVar1[10] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(in_EAX + 0x24))();
        (**(code **)(in_EAX + 0x24))();
        return (undefined4 *)0x0;
      }
      puVar1[0xb] = iVar2 + param_2;
      puVar1[0xe] = unaff_ESI;
      *puVar1 = 0;
      FUN_0069cc70();
      return puVar1;
    }
    (**(code **)(in_EAX + 0x24))();
  }
  return (undefined4 *)0x0;
}

