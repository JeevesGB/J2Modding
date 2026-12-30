// FUN_0060eeb0 at 0060eeb0

undefined4 * FUN_0060eeb0(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_EDI;
  undefined1 local_4 [4];
  
  (**(code **)(*(int *)*unaff_EDI + 0x14))(local_4);
  puVar1 = (undefined4 *)FUN_00574cf0();
  puVar1 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,puVar1);
  *puVar1 = 4;
  (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar1 + 1,0x20);
  return puVar1;
}

