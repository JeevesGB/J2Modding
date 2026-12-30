// FUN_0069f0c0 at 0069f0c0

void FUN_0069f0c0(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 *puVar1;
  undefined1 unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(in_EAX + 0x20))(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = unaff_retaddr;
    *(undefined1 *)((int)puVar1 + 0x11) = param_1;
    *puVar1 = 0;
    puVar1[5] = param_2;
    puVar1[6] = param_3;
  }
  return;
}

