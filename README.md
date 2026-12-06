*This project has been created as part of the 42 curriculum by akkim.*

# NetPractice

## Description

NetPractice is a practical introduction to computer networking. The project contains ten simulated network configuration levels. In each level, the goal is to make the requested hosts communicate by configuring IPv4 addresses, subnet masks, gateways, and routing tables.

The diagrams include hosts, switches, routers, and an Internet interface. Solving a level means tracing how a packet travels to its destination and checking that a valid return path exists. The networks are simulations; they do not change the configuration of the computer running the exercise.

## Instructions

### Start the training interface

Download the training archive from the project page and extract it:

```sh
tar -xzf net_practice.1.9.tgz
cd net_practice
```

Start the interface with the provided script:

```sh
./run.sh
```

The script starts a local web server and opens the training page. If it does not work, start a server from the directory containing the training page:

```sh
python3 -m http.server 49242
```

Then open `http://localhost:49242` in a browser. The port can be changed if necessary; use the same port in the URL.

Enter your 42 login in the training interface to load your personal configuration. The evaluation tab can also generate a random configuration for practice.

### Solve and export the levels

For each level:

1. Read the communication goal shown at the top of the page.
2. Change the editable fields needed to configure the hosts and network devices.
3. Select **Check again** and use the logs to diagnose failures, including invalid addresses, missing gateways, and broken forward or return paths.
4. After the level succeeds, select **Get my config** and save the exported configuration before moving to the next level.

### Submission

Submit the work in the Git repository. Place all ten exported configuration files, one for each level, in the repository root alongside this `README.md`. Use the files exported from your own completed levels and keep their required filenames.

During the defense, be prepared to solve three randomly selected levels within the time limit. External tools are not allowed during the evaluation; a simple calculator such as `bc` is tolerated.

## Resources

### Networking concepts studied

- **Internet, hosts, links, and packets:** The Internet is a network of interconnected networks. Hosts (end systems) exchange data across communication links, whose media can include copper, fiber, or radio. A sender divides data into smaller units and adds protocol headers; the receiving layers process those headers and deliver the data upward. Routers and Layer 2 switches are packet switches that forward traffic at different layers. ISPs provide access and interconnect their networks.
- **IPv4 addressing:** An IPv4 address is 32 bits, commonly written as four decimal octets. The subnet prefix divides it into a network portion and a host portion. An interface is configured with an address and a prefix length or subnet mask.
- **Subnet masks and CIDR:** A mask with `n` leading one bits is written `/n` (for example, `/26` is `255.255.255.192`). Applying the mask identifies the subnet. For ordinary IPv4 subnets, the all-zero host part is the network address and the all-one host part is the directed broadcast address; neither is assigned to a normal host. Prefixes such as `/31` have a defined point-to-point exception.
- **Subnetting and address ranges:** Subnetting divides address space into smaller prefixes. The prefix length determines the block size and the number of addresses. For example, `192.168.1.130/26` belongs to `192.168.1.128/26`, whose ordinary usable host range is `192.168.1.129`–`192.168.1.190` and broadcast address is `192.168.1.191`. CIDR allows prefixes that are not limited to the historical class A/B/C boundaries.
- **Private, public, and special-use addresses:** RFC 1918 defines private IPv4 ranges `10.0.0.0/8`, `172.16.0.0/12`, and `192.168.0.0/16`. Private addresses can be routed inside a private network, but they are not globally unique Internet destinations. `127.0.0.0/8` is reserved for host loopback and is not used as an address on a network link.
- **Network interfaces, MAC addresses, and ARP:** A network interface (often backed by a NIC) connects a host or router to a link. Ethernet MAC addresses are 48-bit link-layer identifiers. ARP resolves an on-link IPv4 next-hop address (the destination host or a gateway) to an Ethernet address. When the IP destination is remote, the host keeps the destination IP in the IP packet but sends the Ethernet frame to its gateway's MAC address.
- **Switches and routers:** A Layer 2 switch forwards Ethernet frames within a LAN using MAC addresses. A router connects IP networks; each routed interface has an address and prefix for its attached network. Interfaces on the same link must be configured in a compatible subnet, while different router interfaces commonly connect to different subnets.
- **Gateways and routing tables:** A host sends traffic for a destination outside its local subnet to a gateway on its local link. A routing table maps destination prefixes to an outgoing interface or next hop. A default route (`0.0.0.0/0`) is used when no more-specific route matches. Routers generally select the matching route with the longest prefix. A next hop must itself be reachable through a connected network or another route. A static route is configured manually; a dynamic routing protocol can exchange reachability information and update routes as the network changes.
- **Forwarding and return paths:** Each router makes its own routing decision for each hop. Successful communication requires a usable route in both directions; a request reaching the destination is not enough if the reply cannot get back to the source. NetPractice logs can help locate the hop where forwarding or reverse routing fails.
- **NAT and PAT:** Network Address Translation changes IP addresses at a network boundary, commonly allowing private-address hosts to reach public networks. Port Address Translation also uses transport-layer port numbers to distinguish flows that share an external address. NAT is separate from routing and is not required for every private network to communicate internally.
- **TCP/IP and OSI models:** IP provides connectionless addressing and forwarding at the Internet/network layer. TCP and UDP are transport-layer protocols; TCP ports identify application endpoints. TCP divides a byte stream into segments and uses sequence numbers, acknowledgments, checksums, retransmission, a receive window for flow control, and congestion control (including slow start). A TCP connection is established with a SYN, SYN-ACK, ACK handshake and closed through an exchange of FIN and ACK segments. The OSI model describes communication in seven layers: Physical, Data Link, Network, Transport, Session, Presentation, and Application. As data is sent, each layer adds its own header (encapsulation); the receiving side processes those headers in reverse order. The practical TCP/IP model groups these functions into fewer layers.

### References

- [What Is a Gateway?](https://tioon.tistory.com/114)
- [Network Basics: The Background, Concept, and Role of Switches](https://konkukcodekat.tistory.com/193)
- [Routers and Switches](https://yelkim0210.tistory.com/118)
- *Computer Networking: A Top-Down Approach*
- [Understanding IP Addressing and Subnet Masks](https://sangbeomkim.tistory.com/121)
- [Understanding TCP/IP](https://aws-hyoh.tistory.com/57)
- [RFC 791 — Internet Protocol (IPv4)](https://www.rfc-editor.org/rfc/rfc791)
- [RFC 4632 — Classless Inter-domain Routing (CIDR)](https://www.rfc-editor.org/rfc/rfc4632)
- [RFC 1918 — Address Allocation for Private Internets](https://www.rfc-editor.org/rfc/rfc1918)
- [RFC 1122 — Requirements for Internet Hosts](https://www.rfc-editor.org/rfc/rfc1122)
- [RFC 1812 — Requirements for IPv4 Routers](https://www.rfc-editor.org/rfc/rfc1812)
- [RFC 826 — Ethernet Address Resolution Protocol (ARP)](https://www.rfc-editor.org/rfc/rfc826)
- [RFC 9293 — Transmission Control Protocol (TCP)](https://www.rfc-editor.org/rfc/rfc9293)
- [RFC 768 — User Datagram Protocol (UDP)](https://www.rfc-editor.org/rfc/rfc768)
- [RFC 3022 — Traditional IP Network Address Translator (NAT)](https://www.rfc-editor.org/rfc/rfc3022)
- [RFC 3021 — 31-Bit Prefixes on IPv4 Point-to-Point Links](https://www.rfc-editor.org/rfc/rfc3021)
- [IANA IPv4 Special-Purpose Address Registry](https://www.iana.org/assignments/iana-ipv4-special-registry/iana-ipv4-special-registry.xhtml)

### AI usage

AI was used to transfer the concepts and evaluation-preparation notes that I wrote in Notion into README format and to translate them.
