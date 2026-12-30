// FUN_006af833 at 006af833

undefined4 __thiscall FUN_006af833(void *this,u_long param_1,u_long param_2)

{
  SOCKET s;
  int iVar1;
  u_short hostshort;
  sockaddr local_1c;
  char local_c [8];
  
  *(u_long *)((int)this + 0x18) = param_1;
  hostshort = (u_short)param_2;
  *(u_short *)((int)this + 0x1c) = hostshort;
  local_1c.sa_data._2_4_ = htonl(param_1);
  local_1c.sa_data._0_2_ = htons(hostshort);
  local_1c.sa_family = 2;
  if (*(int *)((int)this + 0x14) == -1) {
    s = socket(2,1,6);
    *(SOCKET *)((int)this + 0x14) = s;
    if (s != 0xffffffff) {
      param_2 = 1;
      ioctlsocket(s,-0x7ffb9982,&param_2);
      setsockopt(*(SOCKET *)((int)this + 0x14),0xffff,0x1001,&stack0x0000000c,4);
      setsockopt(*(SOCKET *)((int)this + 0x14),0xffff,0x1002,&stack0x00000010,4);
      local_c[4] = '\0';
      local_c[5] = '\0';
      local_c[6] = '\0';
      local_c[7] = '\0';
      local_c[0] = '\0';
      local_c[1] = '\0';
      local_c[2] = '\0';
      local_c[3] = '\0';
      param_1 = 4;
      getsockopt(*(SOCKET *)((int)this + 0x14),0xffff,0x1001,local_c + 4,(int *)&param_1);
      getsockopt(*(SOCKET *)((int)this + 0x14),0xffff,0x1002,local_c,(int *)&param_1);
      iVar1 = connect(*(SOCKET *)((int)this + 0x14),&local_1c,0x10);
      if ((iVar1 != -1) || (iVar1 = FUN_006af7e6((int)this), iVar1 == 0)) {
        return 1;
      }
    }
  }
  return 0;
}

