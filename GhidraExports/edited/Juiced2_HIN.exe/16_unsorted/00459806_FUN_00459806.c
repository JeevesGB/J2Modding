// FUN_00459806 at 00459806

void FUN_00459806(void)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  void *this;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar3 = FUN_0046d16e();
  if (iVar3 == 0) {
    local_c = 0x1a8;
    do {
      uVar1 = *(uint *)(*(int *)(local_c + *(int *)(in_EAX + 0x214)) + 0xcc);
      if (uVar1 < 4) {
        piVar4 = (int *)(*(int *)(in_EAX + 0x1a8) + 0x1008 + uVar1 * 4);
      }
      else {
        piVar4 = &DAT_007bd968;
      }
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        FUN_0056f0c0();
      }
      local_10 = 0;
      FUN_00462e0a((int *)**(undefined4 **)(in_EAX + 0x2a8),&local_8,0,&local_10,(int *)0x0);
      FUN_0040c332(&local_10);
      if (uVar1 == 0) {
        piVar4 = (int *)(local_8 + 0x11c);
      }
      else {
        piVar4 = (int *)FUN_0064cf70(uVar1);
      }
      iVar2 = *piVar4;
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      if ((uVar1 == 0) || (uVar1 == 1)) {
        this = (void *)0x1;
      }
      else {
        this = (void *)0x0;
      }
      FUN_0045c03d(this,in_EAX,*(float *)(iVar2 + 0x3c) * 1000.0);
      FUN_0056f0d0();
      if (local_8 != 0) {
        FUN_0056f0d0();
        local_8 = 0;
      }
      if (iVar3 != 0) {
        FUN_0056f0d0();
      }
      local_c = local_c + 4;
    } while (local_c < 0x1b8);
  }
  else {
    FUN_0045c2ab(in_EAX);
  }
  iVar3 = *(int *)(*(int *)(in_EAX + 0x1a8) + 0x1004);
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  *(undefined4 *)(iVar3 + 0x90) = 0;
  FUN_0056f0d0();
  FUN_006505c0();
  return;
}

