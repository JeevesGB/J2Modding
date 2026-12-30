// FUN_0084710f at 0084710f

undefined4 * __fastcall FUN_0084710f(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2634;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  *param_1 = TSConnection::vftable;
  param_1[1] = TSConnection::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00842419(uVar1);
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x92) = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0xffffffff;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = Ref<class_ISocketData,class_ISocketData>::vftable;
  param_1[0xe0] = 0;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  local_4 = 0;
  param_1[0xe9] = Ref<class_ITransportBaseProtocol,class_ITransportBaseProtocol>::vftable;
  param_1[0xea] = 0;
  FUN_00842732(param_1 + 0xeb,0x20,"TSConnection.m_pProtocol");
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = SizedBufferPool::vftable;
  param_1[0x10d] = CriticalSection::vftable;
  param_1[0x114] = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x10e),200);
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0x10000;
  param_1[0x11b] = 2;
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_0085c74f();
  *(undefined1 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  ExceptionList = local_c;
  return param_1;
}

