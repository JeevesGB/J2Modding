// FUN_00402842 at 00402842

void FUN_00402842(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 8,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0xc,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x10,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x14,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x18,4);
  FUN_00402765();
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x1c,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x34,4);
  local_8 = in_EAX + 0x24;
  local_10 = 2;
  do {
    local_c = 2;
    do {
      (**(code **)(*(int *)*unaff_ESI + 0x14))(local_8,4);
      local_8 = local_8 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x3c,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x40,4);
  local_8 = in_EAX + 0x44;
  local_10 = 4;
  do {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(local_8,4);
    local_8 = local_8 + 4;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x54,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x58,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x60,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 100,8);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x6c,8);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x74,8);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x7c,8);
  local_8 = 0;
  do {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(&local_14,4);
    iVar1 = local_8 + 4;
    *(undefined4 *)(local_8 + *(int *)(DAT_007a08e8 + 0x374)) = local_14;
    local_8 = iVar1;
  } while (iVar1 < 0x154);
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 4,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x84,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x88,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x8c,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x8d,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x8e,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x90,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x94,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x98,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x9c,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x9d,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x9e,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0xa0,4);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0xa4,1);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0x38,4);
  if (*(int **)(DAT_007a08e8 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x40))(*(undefined4 *)(in_EAX + 0x38));
  }
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0xa5,0xe);
  (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 0xb4,0xc);
  return;
}

