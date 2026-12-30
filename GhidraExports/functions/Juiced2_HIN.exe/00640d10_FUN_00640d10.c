// FUN_00640d10 at 00640d10

void FUN_00640d10(void)

{
  uint *Addend;
  code *pcVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  int iVar3;
  HANDLE pvVar4;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 *local_18;
  int *local_14;
  int local_10 [3];
  
  FUN_0056e0a0("Async IO Mgr");
  in_EAX[10] = jet::public_interface::IInterface::vftable;
  in_EAX[0xb] = 0x4001;
  *in_EAX = jet::public_interface::IAsyncIO::vftable;
  in_EAX[10] = jet::public_interface::IAsyncIO::vftable;
  piVar7 = in_EAX + 10;
  in_EAX[0xc] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0x10] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x14] = 0;
  in_EAX[0x16] = 0;
  in_EAX[0x18] = 0;
  in_EAX[0x1a] = 0;
  FUN_0056e2b0(in_EAX + 0x821);
  InitializeCriticalSection((LPCRITICAL_SECTION)in_EAX[0x821]);
  FUN_0056e2b0(in_EAX + 0x822);
  InitializeCriticalSection((LPCRITICAL_SECTION)in_EAX[0x822]);
  uVar2 = FUN_00571ed0();
  iVar3 = FUN_00401063(8,0x10,0,0,uVar2);
  in_EAX[0x823] = iVar3;
  pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar3 + 4) = pvVar4;
  *(undefined4 *)in_EAX[0x823] = 0;
  uVar2 = FUN_00571ed0();
  iVar3 = FUN_00401063(8,0x10,0,0,uVar2);
  in_EAX[0x824] = iVar3;
  pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar3 + 4) = pvVar4;
  *(undefined4 *)in_EAX[0x824] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0xf] = 0;
  in_EAX[0x11] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x15] = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x19] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x826] = 1;
  in_EAX[0x81c] = 0;
  in_EAX[0x81d] = 0;
  in_EAX[0x81e] = 0;
  in_EAX[0x81f] = 0;
  in_EAX[0x820] = 0x2000;
  InterlockedExchangeAdd(in_EAX + 0xb,0x4000);
  if ((in_EAX[0xb] & 0x40000000) == 0) {
    local_18 = in_EAX;
    if (piVar7 != (int *)0x0) {
      iVar3 = FUN_0056f040((int)piVar7);
      if (iVar3 != 0) goto LAB_00640e79;
    }
  }
  else {
    FUN_0056f130();
    local_18 = (undefined4 *)0x0;
  }
  piVar7 = (int *)0x0;
LAB_00640e79:
  local_14 = piVar7;
  FUN_0057d470(&DAT_007adbb4,local_10,(uint *)&local_14);
  if (piVar7 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_18 != (undefined4 *)0x0) {
    Addend = local_18 + 0xb;
    LVar6 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
    if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
      uVar5 = *Addend;
      pcVar1 = *(code **)(local_18[10] + 8);
      *Addend = 0xd0d0d0d0;
      (*pcVar1)(~(uVar5 >> 0x1f) & 1);
    }
  }
  ResumeThread(*(HANDLE *)in_EAX[1]);
  return;
}

