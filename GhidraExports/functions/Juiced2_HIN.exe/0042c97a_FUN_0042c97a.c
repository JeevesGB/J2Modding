// FUN_0042c97a at 0042c97a

void FUN_0042c97a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  float fVar5;
  float local_40;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(in_EAX + 0xe0) != 0) {
    if (DAT_007a0f78 == 0) {
      local_40 = 0.0;
      (**(code **)(**(int **)(in_EAX + 0xe0) + 0x18))();
    }
    else {
      puVar4 = FUN_006532d0();
      iVar3 = *(int *)(*(int *)(in_EAX + 0xac) + 0xffc);
      local_18 = (*(float *)(iVar3 + 0xf4) + (float)puVar4[0x11]) * 100.0;
      local_14 = (*(float *)(iVar3 + 0xf8) + (float)puVar4[0x12]) * 100.0;
      local_10 = (*(float *)(iVar3 + 0xfc) + (float)puVar4[0x13]) * 100.0;
      FUN_00418629();
      local_28 = (float)puVar4[0x15] * -50.0;
      local_24 = (float)puVar4[0x16] * -50.0;
      local_20 = (float)puVar4[0x17] * -50.0;
      local_40 = 6.133807e-39;
      FUN_0040d1d7(&local_2c);
      local_40 = local_20;
      fVar5 = local_24;
      (**(code **)(**(int **)(in_EAX + 0xe0) + 0x1c))(local_28,local_24);
      (**(code **)(**(int **)(in_EAX + 0xe0) + 0x20))(0x3dcccccd);
      FUN_0049cb53(*(int *)(in_EAX + 0xe0));
      FUN_00401148(&local_2c);
      local_40 = 0.0;
      FUN_00629290(*(undefined4 *)(DAT_007a08e8 + 0x20),&local_40);
      *(float *)(*(int *)(in_EAX + 0xe0) + 0x154) = local_40;
      (**(code **)(**(int **)(in_EAX + 0xe0) + 0x18))(fVar5,0x3f800000);
      uVar1 = *(undefined4 *)(in_EAX + 0x3c);
      uVar2 = *(undefined4 *)(in_EAX + 0x40);
      iVar3 = *(int *)(in_EAX + 0xe0);
      *(undefined4 *)(iVar3 + 0x128) = *(undefined4 *)(in_EAX + 0x38);
      *(undefined4 *)(iVar3 + 300) = uVar1;
      *(undefined4 *)(iVar3 + 0x130) = uVar2;
    }
  }
  return;
}

