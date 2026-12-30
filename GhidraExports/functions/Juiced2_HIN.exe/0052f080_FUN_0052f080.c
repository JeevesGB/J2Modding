// FUN_0052f080 at 0052f080

void FUN_0052f080(void)

{
  undefined4 *unaff_ESI;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0x3f800000;
  local_18 = *(undefined4 *)(unaff_ESI[1] + 0x40);
  uStack_1c = 0x52f0b2;
  (**(code **)(*(int *)*unaff_ESI + 0x30))();
  uStack_1c = *(undefined4 *)(unaff_ESI[1] + 0x44);
  uStack_20 = 0x52f0c5;
  (**(code **)(*(int *)*unaff_ESI + 0x48))();
  uStack_20 = *(undefined4 *)(unaff_ESI[1] + 0x4c);
  uStack_24 = 0x52f0d5;
  (**(code **)(*(int *)*unaff_ESI + 0x3c))();
  uStack_24 = *(undefined4 *)(unaff_ESI[1] + 0x48);
  (**(code **)(*(int *)*unaff_ESI + 0x34))();
  (**(code **)(*(int *)*unaff_ESI + 0x68))
            (&uStack_24,*(undefined4 *)(unaff_ESI[1] + 0x50),*(undefined4 *)(unaff_ESI[1] + 0x54),
             0x3f800000);
  (**(code **)(*(int *)*unaff_ESI + 0x40))(*(undefined4 *)(unaff_ESI[1] + 0x58));
  (**(code **)(*(int *)*unaff_ESI + 0x44))(*(undefined4 *)(unaff_ESI[1] + 0x5c));
  return;
}

