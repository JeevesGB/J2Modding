// FUN_0064c5e0 at 0064c5e0

void FUN_0064c5e0(void)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int local_24 [4];
  undefined1 *local_14;
  int local_10;
  
  FUN_00653510();
  *in_EAX = jet::Physics::public_interface::ICarProperties::vftable;
  *(undefined8 *)(in_EAX + 0x47) = 0;
  FUN_005d8c00();
  piVar3 = in_EAX + 0x5a;
  *piVar3 = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  *piVar3 = (int)puVar2;
  in_EAX[0x5b] = 0;
  *puVar2 = 0;
  *(undefined4 *)(*piVar3 + 4) = 0;
  *(int *)(*piVar3 + 8) = *piVar3;
  *(int *)(*piVar3 + 0xc) = *piVar3;
  in_EAX[0x6c] = 0;
  in_EAX[0x6b] = 0;
  in_EAX[0x6d] = 0;
  in_EAX[0x49] = 0x47c35000;
  in_EAX[0x4a] = 0x3f000000;
  in_EAX[2] = 2;
  in_EAX[0x35] = 2;
  in_EAX[0x4b] = 0;
  in_EAX[0x4c] = 0;
  in_EAX[0x4d] = 0;
  in_EAX[0x4e] = 0;
  in_EAX[0x4f] = 0;
  FUN_0064c380();
  fVar5 = 0.0;
  fVar4 = DAT_007688b4 * 0.0;
  in_EAX[0x57] = 0;
  in_EAX[0x58] = fVar4;
  if (fVar4 != 0.0) {
    fVar5 = 1.0 / fVar4;
  }
  in_EAX[0x59] = fVar5;
  local_14 = (undefined1 *)0x0;
  piVar3 = FUN_00571db0();
  local_14 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar3);
  local_10 = 0;
  *local_14 = 0;
  *(undefined4 *)(local_14 + 4) = 0;
  *(undefined1 **)(local_14 + 8) = local_14;
  *(undefined1 **)(local_14 + 0xc) = local_14;
  local_24[0] = 1;
  local_24[1] = 0;
  FUN_0047ff64((int *)&local_14,local_24 + 2,local_24);
  FUN_0066f870((int *)&local_14);
  in_EAX[0x5d] = 0;
  in_EAX[0x5e] = 0;
  in_EAX[0x5f] = 0;
  in_EAX[0x60] = 0;
  in_EAX[0x61] = 0;
  in_EAX[0x62] = 0x3e99999a;
  in_EAX[0x66] = 0x3f000000;
  in_EAX[99] = 3;
  in_EAX[100] = 0;
  in_EAX[0x65] = 0;
  in_EAX[0x67] = 0x3f800000;
  in_EAX[0x68] = 0x3f800000;
  in_EAX[0x69] = 0x3f800000;
  in_EAX[0x6a] = 0x3f800000;
  if (local_10 != 0) {
    FUN_00524b1a(*(int *)(local_14 + 4));
    *(undefined1 **)(local_14 + 8) = local_14;
    *(undefined4 *)(local_14 + 4) = 0;
    *(undefined1 **)(local_14 + 0xc) = local_14;
    local_10 = 0;
  }
  if (local_14 != (undefined1 *)0x0) {
    FUN_0056e3b0((int)local_14);
  }
  return;
}

