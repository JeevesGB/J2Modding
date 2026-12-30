// FUN_0056e0a0 at 0056e0a0

void FUN_0056e0a0(char *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  undefined4 *unaff_ESI;
  DWORD local_4;
  
  *unaff_ESI = jet::public_interface::IThread::vftable;
  uVar2 = FUN_00571ed0();
  uVar2 = FUN_00401063(4,0x10,0,0,uVar2);
  unaff_ESI[1] = uVar2;
  _strncpy((char *)(unaff_ESI + 2),param_1,0x20);
  puVar1 = (undefined4 *)unaff_ESI[1];
  pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x4000,(LPTHREAD_START_ROUTINE)&LAB_0056e070,
                        unaff_ESI,4,&local_4);
  *puVar1 = pvVar3;
  return;
}

