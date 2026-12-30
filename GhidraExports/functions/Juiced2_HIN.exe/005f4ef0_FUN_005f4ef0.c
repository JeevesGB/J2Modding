// FUN_005f4ef0 at 005f4ef0

undefined4 * __thiscall FUN_005f4ef0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_EAX;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  short sVar7;
  int local_c;
  int *local_8;
  
  puVar3 = param_1;
  FUN_005f8970(this,in_EAX);
  FUN_0056e0a0("Render Thread");
  puVar3[0x10] = jet::internal::CRenderer_Platform::vftable;
  *puVar3 = jet::internal::CRenderer_Platform::vftable;
  puVar3[0x33] = 0;
  puVar3[0x49] = 0;
  puVar3[99] = 0;
  puVar3[100] = 0;
  puVar3[0x65] = 0;
  puVar3[0x66] = 0;
  puVar3[0x67] = 0;
  puVar3[0x68] = 0;
  puVar3[0x69] = 0;
  puVar3[0x6a] = 0;
  puVar3[0x6b] = 0;
  puVar3[0x6c] = 0;
  puVar3[0x6d] = 0;
  puVar3[0x71] = 0;
  puVar3[0x74] = 0;
  puVar3[0x76] = 0;
  puVar3[0x77] = 0;
  puVar3[0x7d] = 0;
  puVar3[0x1e6] = 0;
  FUN_005f7b00();
  _memset(puVar3 + 0x1a,0,0xe8);
  if (param_2 == (undefined4 *)0x0) {
    puVar3[0x54] = 0;
  }
  else {
    puVar3[0x54] = *param_2;
  }
  puVar3[0x70] = 1;
  DAT_007a0d48 = 0;
  puVar3[0x79] = 0;
  puVar3[0x7a] = 0;
  puVar3[0x7b] = 0;
  puVar3[0x7c] = 0;
  puVar3[0x1e7] = 0;
  puVar3[0x73] = 0;
  if (puVar3[0x70] == 0) {
    FUN_005f6780((int)(puVar3 + 0x10));
  }
  else {
    ResumeThread(*(HANDLE *)puVar3[0x11]);
  }
  while (DAT_007a0d58 == 0) {
    Sleep(10);
  }
  puVar3[0x75] = 0;
  piVar4 = FUN_00571db0();
  uVar5 = FUN_0056e300(0x30000,0x80,0,0,piVar4);
  puVar3[0x75] = uVar5;
  uVar6 = 0;
  do {
    sVar7 = (short)(uVar6 / 6) * 4;
    switch(uVar6 % 6) {
    case 0:
    case 3:
      *(short *)(puVar3[0x75] + uVar6 * 2) = sVar7;
      break;
    case 1:
      sVar7 = sVar7 + 1;
      goto LAB_005f50ab;
    case 2:
    case 4:
      *(short *)(puVar3[0x75] + uVar6 * 2) = sVar7 + 2;
      break;
    case 5:
      sVar7 = sVar7 + 3;
LAB_005f50ab:
      *(short *)(puVar3[0x75] + uVar6 * 2) = sVar7;
    }
    iVar2 = DAT_007d472c;
    uVar6 = uVar6 + 1;
    if (0x17fff < uVar6) {
      local_c = puVar3[0x75];
      local_8 = (int *)0x0;
      piVar4 = FUN_0060c9f0((int *)&param_1,&local_c,uVar6);
      iVar1 = *piVar4;
      if (iVar1 != *(int *)(iVar2 + 0x1d0)) {
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
        }
        iVar1 = *(int *)(iVar2 + 0x1d0);
        *(int *)(iVar2 + 0x1d0) = *piVar4;
        if (iVar1 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
          uVar6 = InterlockedDecrement(piVar4 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (param_1 != (undefined4 *)0x0) {
        piVar4 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
        uVar6 = InterlockedDecrement(piVar4 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        param_1 = (undefined4 *)0x0;
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))(local_c);
      }
      return puVar3;
    }
  } while( true );
}

